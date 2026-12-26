

The Smart Irrigation System Using LPC2129 and Bluetooth is an embedded system designed to monitor soil moisture conditions and control a water pump through wireless Bluetooth communication.

The system uses an LPC2129 ARM7 microcontroller as its main controller. A soil moisture sensor detects whether the soil is wet or dry and sends its digital output to the microcontroller. An HC-05 Bluetooth module enables wireless communication between a mobile phone and the controller, allowing users to monitor soil conditions and manually control the water pump.

The system displays soil moisture status and pump operation details on a 16×2 LCD. An L293D motor driver is used to control the DC motor, which operates as the water pump.

Objectives

- Monitor soil moisture conditions using a soil moisture sensor.
- Enable wireless communication using the HC-05 Bluetooth module.
- Display soil status and pump operation on a 16×2 LCD.
- Control the water pump through mobile Bluetooth commands.
- Reduce unnecessary water usage through soil monitoring and controlled pumping.

Hardware Components

- LPC2129 ARM7 Microcontroller
- HC-05 Bluetooth Module
- Soil Moisture Sensor Module
- L293D Motor Driver IC
- DC Motor / Water Pump
- 16×2 LCD Display
- Power Supply
- Connecting Wires

Software and Tools

- Embedded C Programming
- Keil µVision IDE
- Flash Magic
- Bluetooth Serial Terminal Application

Working Principle

1. The soil moisture sensor detects the moisture condition of the soil.
2. The digital output from the sensor is connected to the LPC2129 microcontroller.
3. The HC-05 Bluetooth module receives commands from a mobile phone and transfers them to the microcontroller through UART communication.
4. The microcontroller processes the received commands and reads the soil sensor output.
5. The 16×2 LCD displays the soil moisture condition and pump status.
6. When the user sends the "pump on" command, the LPC2129 activates the L293D motor driver to operate the DC motor.
7. The pump automatically turns OFF after 60 seconds. The user can also send the "pump off" command to stop it.

Bluetooth Commands

Command| Function
"status"| Displays soil moisture condition
"pump on"| Turns ON the water pump for 60 seconds
"pump off"| Turns OFF the water pump

Key Features

- Bluetooth-based wireless control
- Real-time soil moisture status monitoring
- LCD-based status indication
- DC motor control using L293D
- Embedded C-based implementation
- Simple and user-friendly operation

Applications

- Home gardening
- Small-scale agricultural irrigation
- Greenhouse monitoring
- Plant watering systems
- Smart agriculture applications

Future Enhancements

- Automatic pump control based on soil moisture thresholds.
- Analog moisture measurement using the LPC2129 ADC.
- Mobile application with real-time moisture monitoring.
- IoT-based remote monitoring and control.
- Water-level monitoring and pump protection.

Conclusion

This project demonstrates the integration of embedded systems, sensor interfacing, UART communication, Bluetooth technology and DC motor control. It provides a simple and effective approach to soil moisture monitoring and wireless water pump operation, forming a foundation for future smart agriculture applications.

Technologies: LPC2129 | ARM7 | Embedded C | HC-05 Bluetooth | UART | Soil Moisture Sensor | L293D | DC Motor | LCD
