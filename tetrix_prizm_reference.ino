/*
  TETRIX PRIZM - educational reference firmware
  Project: Shlok Shukla's Maker Lab robotic vehicle.

  This is a later AI-assisted reference implementation, NOT the original
  workshop firmware. The original controller configuration, manual input
  protocol, motor orientation and sensor model/port are not known.

  API reference: Pitsco, TETRIX PRIZM and Arduino IDE Reference Guide
  https://asset.pitsco.com/sharedimages/resources/tetrixprizm-arduinoide-referenceguide.pdf

  Default mode: SIMULATION. No PRIZM motor or sensor hardware is accessed.
  Hardware branch: illustrative only; not compiled against the vendor
  library or tested on the original robot. Verify the actual controller,
  motors, compatible sensor, power ratings, wiring and emergency cutoff
  with a qualified person before considering live operation.
*/
#define PRIZM_HARDWARE_DEMO 0

#if PRIZM_HARDWARE_DEMO
#include <PRIZM.h>
PRIZM prizm;
// Example only: confirm compatible sensor and port before use.
const int SONIC_PORT = 4;
#endif

const int DRIVE_POWER = 20; // Example percentage, not a safety limit.
const unsigned long PULSE_MS = 250;
const unsigned long REPORT_MS = 1000;
unsigned long started = 0;
unsigned long lastReport = 0;
bool moving = false;

void haltVehicle() {
#if PRIZM_HARDWARE_DEMO
  // PRIZM documented brake command, not a hardware emergency cutoff.
  prizm.setMotorPowers(125, 125);
#endif
  moving = false;
  Serial.println(F("STOP"));
}

void printDistance() {
#if PRIZM_HARDWARE_DEMO
  int cm = prizm.readSonicSensorCM(SONIC_PORT);
  if (cm >= 3 && cm <= 400) {
    Serial.print(F("Distance (cm): "));
    Serial.println(cm);
  } else {
    Serial.println(F("Distance: unavailable/out of range"));
  }
#else
  Serial.println(F("Distance: unavailable in simulation (no sensor connected)"));
#endif
}

void requestMovement(char command) {
  int left = 0;
  int right = 0;
  switch (command) {
    case 'w': left = DRIVE_POWER; right = DRIVE_POWER; break;
    case 's': left = -DRIVE_POWER; right = -DRIVE_POWER; break;
    case 'a': left = -DRIVE_POWER; right = DRIVE_POWER; break;
    case 'd': left = DRIVE_POWER; right = -DRIVE_POWER; break;
    default: haltVehicle(); return;
  }
  // Do not allow a new movement to replace an active pulse.
  // This gives a simple stop-between-commands teaching example.
  if (moving) {
    haltVehicle();
    Serial.println(F("Stopped; send a new command."));
    return;
  }
#if PRIZM_HARDWARE_DEMO
  prizm.setMotorPowers(left, right);
#else
  Serial.print(F("SIMULATED left="));
  Serial.print(left);
  Serial.print(F(" right="));
  Serial.println(right);
#endif
  started = millis();
  moving = true;
}

void setup() {
  Serial.begin(115200);
#if PRIZM_HARDWARE_DEMO
  prizm.PrizmBegin();
  // Example assumes matched motor directions; actual channel polarity
  // must be verified. Motor inversion is not inferred from photographs.
  Serial.println(F("PRIZM hardware reference mode (unvalidated)"));
#else
  Serial.println(F("SIMULATION - no motor outputs"));
#endif
  haltVehicle();
  Serial.println(F("Commands: w=forward, s=backward, a=left, d=right, x=stop, r=distance"));
  Serial.println(F("Each movement request lasts at most one intended 250 ms pulse."));
}

void loop() {
  if (moving && millis() - started >= PULSE_MS) haltVehicle();

  if (Serial.available() > 0) {
    char c = Serial.read();
    if (c >= 'A' && c <= 'Z') c += 'a' - 'A';
    if (c == 'w' || c == 's' || c == 'a' || c == 'd') {
      requestMovement(c);
    } else if (c == 'x') {
      haltVehicle();
    } else if (c == 'r') {
      haltVehicle(); // Sensor reads can block; perform only when stopped.
      printDistance();
    } else if (c != '\r' && c != '\n' && c != ' ') {
      haltVehicle();
      Serial.println(F("Unknown command"));
    }
  }
  if (moving && millis() - started >= PULSE_MS) haltVehicle();
  if (!moving && millis() - lastReport >= REPORT_MS) {
    lastReport = millis();
    printDistance();
  }
}
