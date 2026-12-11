# IoT Based Smart Well Living Being Detection System

## Project Overview

The **IoT Based Smart Well Living Being Detection System** is designed to detect an object or living being entering a well and provide an alert to help prevent accidents.

The system uses IR and ultrasonic sensors to identify the presence of an object and monitor its distance. When an object is detected, the buzzer produces an alert, the LCD displays the system status, and an SMS notification is sent to a registered mobile number through the GSM communication interface.

## Objectives

- To detect the presence of an object inside a well.
- To monitor the distance using an ultrasonic sensor.
- To provide an immediate alert using a buzzer.
- To display sensor information on an LCD.
- To send SMS notifications through GSM communication.

## Components Used

- Arduino Nano – Main Controller
- ESP32 – GSM Communication Interface
- IR Sensor
- Ultrasonic Sensor (HC-SR04)
- GSM Module
- 16x2 LCD Display
- Buzzer
- Power Supply
- Connecting Wires and Breadboard

## Working Principle

1. The IR sensor detects the presence of an object.
2. The ultrasonic sensor measures the distance between the sensor and the object.
3. The Arduino Nano processes the sensor information.
4. The LCD displays the distance and detection status.
5. When an object is detected, the buzzer turns ON.
6. The ESP32 is used as an interface for GSM communication.
7. An SMS alert is sent to the registered mobile number.

## Features

- Object detection using an IR sensor.
- Distance measurement using an ultrasonic sensor.
- Real-time status display on LCD.
- Audio alert using a buzzer.
- SMS notification through GSM communication.

## Demonstration

The prototype was tested using an object to demonstrate the detection and alert process. The system displayed the sensor information on the LCD, activated the buzzer, and demonstrated SMS alert notification on a mobile phone.

## Applications

- Well safety monitoring
- Accident alert systems
- Remote monitoring applications
- Safety monitoring in open water areas

## Technologies Used

- Embedded C / Arduino Programming
- Arduino IDE
- Arduino Nano
- ESP32
- IR and Ultrasonic Sensors
- GSM Communication

## Project Outcome

The prototype demonstrates an IoT-based monitoring and alert system that combines sensor detection, distance measurement, audio alerts, LCD display, and SMS notification.
