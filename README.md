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
