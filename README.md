# 🎲 Electronic Dice Using PIC16F877A

**A PIC16F877A-based electronic dice that generates numbers from 1 to 6 using Timer0 and displays the result through seven LEDs.**

<p align="center">
  <img src="Images/prototype_top.jpg" width="500" alt="Electronic Dice Hardware Prototype">
</p>

<p align="center">
  <b>PIC16F877A | Embedded C | Timer0 | LED Interfacing</b>
</p>

---

## 📌 1. Project Overview

The Electronic Dice is a microcontroller-based embedded system developed using the PIC16F877A. The project replicates the functionality of a conventional dice using electronic components.

A push-button switch is used to initiate the dice operation. The microcontroller utilizes its Timer0 module to generate a varying timer value, which is mapped to a number between 1 and 6. The corresponding LED combination is then displayed through seven LEDs arranged in a conventional dice pattern.

The project demonstrates the practical implementation of microcontroller programming, timer configuration, digital input/output interfacing and hardware development.

## ✨ 2. Key Features

- Generates dice values ranging from 1 to 6.
- Seven LEDs arranged in a conventional dice pattern.
- Push-button-controlled operation.
- Timer0-based number generation.
- PIC16F877A microcontroller-based implementation.
- Compact hardware prototype with a dedicated enclosure.

## ⚙️ 3. System Architecture

### Block Diagram

```mermaid
flowchart TD
    A[Push Button] --> B[PIC16F877A]
    C[16 MHz Crystal Oscillator] --> B
    D[5V DC Power Supply] --> B
    B --> E[Timer0 Module]
    E --> F[Number Generation]
    F --> G[Number Mapping 1-6]
    G --> H[LED Output Control]
    H --> I[Seven LED Dice Display]
```

### Working Principle

1. The PIC16F877A microcontroller is powered using a regulated 5 V DC supply.
2. The push button acts as the input to initiate dice generation.
3. When the button is pressed, the microcontroller reads the Timer0 value.
4. The timer value is mapped to a number between 1 and 6.
5. The corresponding LED combination is activated to represent the generated number.
6. The displayed dice value remains unchanged until the next button operation.

## 🔧 4. Hardware Components

| Sl. No. | Component | Quantity |
|:---:|---|:---:|
| 1 | PIC16F877A Microcontroller | 1 |
| 2 | 16 MHz Crystal Oscillator | 1 |
| 3 | 22 pF Capacitors | 2 |
| 4 | 10 kΩ Resistors | 2 |
| 5 | 220 Ω Resistors | 7 |
| 6 | LEDs | 7 |
| 7 | Push Button Switch | 1 |
| 8 | 5 V DC Power Supply | 1 |
| 9 | Connecting Wires | As required |

**Detailed hardware information:**

- [Components List](Hardware/components_list.md)
- [Pin Connections](Hardware/pin_connections.md)

## 🔌 5. Circuit Diagram

The circuit is designed around the PIC16F877A microcontroller. Seven LEDs are connected through current-limiting resistors to represent the dice numbers, while a push button provides the user input.

<p align="center">
  <img src="Hardware/circuit_diagram.png" width="750" alt="Electronic Dice Circuit Schematic">
</p>

**[View Circuit Diagram](Hardware/circuit_diagram.png)**

## 💻 6. Software Implementation

The project is developed using Embedded C programming.

### Software Configuration

| Parameter | Details |
|---|---|
| Microcontroller | PIC16F877A |
| Programming Language | Embedded C |
| Development IDE | MPLAB X IDE |
| Compiler | XC8 |
| Timer Module | Timer0 |
| Programmer | PICkit 2 |

### Program Description

- PORTD is configured to control the seven LED outputs.
- RB0 is configured to detect the push-button input.
- Timer0 is configured with a 1:256 prescaler.
- The timer value is used to select a dice number between 1 and 6.
- A dedicated function controls the corresponding LED combination.

**Source Code:** [View electronic_dice.c](Code/electronic_dice.c)

## 📸 7. Hardware Prototype

The physical prototype is assembled inside a compact enclosure with seven LEDs and a push-button switch.

### Prototype – Angled View

<p align="center">
  <img src="Images/prototype_top.jpg" width="500" alt="Electronic Dice Angled View">
</p>

### Prototype – Front View

<p align="center">
  <img src="Images/prototype_front.jpg" width="500" alt="Electronic Dice Front View">
</p>

**[Explore All Prototype Images](Images/)**

## 🎥 8. Working Demonstration

The working demonstration shows the actual hardware operation, including push-button activation and LED-based dice number indication.

<p align="center">
  ▶️ **[Watch Electronic Dice Working Demonstration](Demo/electronic_dice_demo.mp4)**
</p>

## 📂 9. Project Repository Structure

The project files are organized into separate directories for easy access and documentation.

| Folder / File | Description |
|---|---|
| [Code](Code/) | Embedded C source program |
| [Hardware](Hardware/) | Hardware documentation and circuit diagram |
| [Components List](Hardware/components_list.md) | Component details |
| [Pin Connections](Hardware/pin_connections.md) | Microcontroller pin configuration |
| [Circuit Diagram](Hardware/circuit_diagram.png) | Complete circuit schematic |
| [Images](Images/) | Hardware prototype photographs |
| [Demo](Demo/) | Working demonstration video |
| [Documentation](Documentation/) | Complete project report |

## 📄 Project Documentation

The complete project report contains the design details, circuit diagram, hardware implementation, software code and working explanation.

📘 **[Click Here to View Project Documentation (PDF)](Documentation/Electronic_Dice_Project_Report.pdf)**

## 🛠️ 10. Technologies Used

- PIC16F877A Microcontroller
- Embedded C Programming
- MPLAB X IDE
- XC8 Compiler
- Timer0
- Proteus Design Suite
- PICkit 2 Programmer

## 🎯 11. Applications

- Electronic board games.
- Educational demonstrations.
- Embedded systems learning.
- Microcontroller-based gaming applications.

## 📚 12. Learning Outcomes

- Understanding PIC16F877A architecture and peripherals.
- Configuring and using Timer0.
- Interfacing push buttons with a microcontroller.
- Controlling multiple LED outputs.
- Developing and implementing embedded C programs.
- Designing and assembling a functional electronic prototype.

## 👨‍💻 13. Contributors

**Arun Anil** 

**Amarnath M P** 

Department of Electronics and Communication Engineering

Mar Athanasius College of Engineering (Autonomous), Kothamangalam.

---

<p align="center">
  <b>Electronic Dice Using PIC16F877A</b>
  <br>
  An Embedded Systems Microproject
  <br><br>
  ⭐ If you find this project interesting, consider giving the repository a star!
</p>
