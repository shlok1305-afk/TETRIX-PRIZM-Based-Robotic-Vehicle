# TETRIX PRIZM-Based Robotic Vehicle

## Project Overview

A manually controlled robotic vehicle developed during the Infosys Springboard Maker Lab internship at AKTU, Lucknow.

The project focuses on exploring the TETRIX PRIZM robotics controller, mechanical assembly, DC motor interfacing and ultrasonic sensor integration. It provided hands-on exposure to a new robotics development platform and hardware-software integration.

## Project Objectives

- Explore the TETRIX PRIZM robotics controller.
- Understand motor and sensor interfacing.
- Assemble a functional robotic vehicle.
- Implement manual movement control.
- Gain practical experience with robotics hardware.

## Key Features

- TETRIX PRIZM controller-based operation
- Manual directional control
- Johnson DC motor integration
- Ultrasonic sensor integration
- Modular mechanical assembly
- Individual hardware prototyping project

## Hardware Components

| Component | Purpose |
|---|---|
| TETRIX PRIZM Robotics Controller | Main controller |
| Johnson DC Motors | Vehicle movement |
| Ultrasonic Sensor | Distance sensing |
| Robotic Chassis | Mechanical structure |
| Wheels | Vehicle mobility |
| Battery Pack | Power supply |
| Connecting Wires | Electrical connections |

## System Architecture

```mermaid
flowchart TD
    A[Manual Control Input] --> B[TETRIX PRIZM Controller]
    C[Ultrasonic Sensor] --> B
    B --> D[Motor Control]
    D --> E[Johnson DC Motors]
    E --> F[Vehicle Movement]
    G[Battery Pack] -.-> B
    G -.-> D
```

*Conceptual architecture representing the main hardware components.*

## Working Principle

1. The TETRIX PRIZM controller acts as the main processing unit.
2. Manual control inputs determine vehicle movement.
3. The controller manages the operation of the DC motors.
4. The ultrasonic sensor provides distance-sensing capability.
5. The mechanical chassis supports the integrated hardware components.

## Reference Firmware

An educational reference implementation based on the official TETRIX PRIZM Arduino library is included to illustrate motor control and sensor interfacing.

### Firmware Features

- Manual directional control
- DC motor power control
- Ultrasonic distance measurement
- Serial Monitor command interface
- Stop functionality
- Simulation mode

### Software Requirements

- Arduino IDE
- TETRIX PRIZM Arduino Library (for hardware mode)
- Embedded C/C++

### Source Code

[View TETRIX PRIZM Reference Firmware](tetrix_prizm_reference.ino)

### Reference and Attribution

[Pitsco - TETRIX PRIZM and Arduino IDE Reference Guide](https://asset.pitsco.com/sharedimages/resources/tetrixprizm-arduinoide-referenceguide.pdf)

**Disclaimer:** This AI-assisted educational reference firmware was prepared for portfolio documentation. It is not the original workshop code. Motor configuration, sensor port assignments and the Serial Monitor interface are illustrative. Simulation checks have been performed, but compilation against the PRIZM library and physical hardware testing remain pending.

## My Contributions

- Mechanical assembly of the robotic vehicle.
- Familiarisation with the TETRIX PRIZM development platform.
- DC motor interfacing and movement control.
- Ultrasonic sensor integration.
- Hardware assembly and functional testing.

## Skills Demonstrated

- Robotics
- Embedded Systems
- Microcontroller Interfacing
- DC Motor Control
- Sensor Integration
- Mechanical Assembly
- Hardware Prototyping
- System Integration

## Training and Internship

**Programme:** Infosys Springboard Maker Lab Internship

**Location:** AKTU, Lucknow, Uttar Pradesh

**Project Type:** Individual robotics project

## Future Improvements

- Autonomous navigation
- Ultrasonic obstacle avoidance
- Wireless mobile application control
- Closed-loop motor speed control

## Project Gallery

### Completed Robotic Vehicle

<img src="tetrix-robot-prototype.webp.webp" width="450" alt="TETRIX robotic vehicle">

*Completed TETRIX PRIZM-based robotic vehicle with ultrasonic sensor integration.*

### PRIZM Controller and Hardware Integration

<img src="prizm-controller-integration.webp.webp" width="450" alt="PRIZM controller integration">

*Controller mounting, motor interfacing and electrical assembly.*

### Infosys Springboard Maker Lab

<img src="infosys-maker-lab.webp.webp" width="650" alt="Infosys Springboard Maker Lab">

*Robotic vehicle showcased at the Infosys Springboard Maker Lab.*

### Robotics Prototype Showcase

<img src="maker-lab-robot-showcase.jpg" width="750" alt="Robotics prototype showcase">

*TETRIX-based robotic vehicles displayed at the Maker Lab, AKTU, Lucknow.*

## Hardware Walkthrough

https://github.com/user-attachments/assets/cab5e43a-c5e6-4821-9456-db6ca7134965

A closer view of the robotic vehicle, mechanical assembly, ultrasonic sensor and TETRIX PRIZM controller.

## Developer

**Shlok Shukla**

B.Tech - Electronics and Communication Engineering

[LinkedIn](https://www.linkedin.com/in/shlokshukla1305) |
[GitHub](https://github.com/shlok1305-afk)
