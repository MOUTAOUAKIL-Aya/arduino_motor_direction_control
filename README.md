# Arduino DC Motor Direction Control with L293D (Proteus Simulation)

This project demonstrates how to control the **rotation direction of a DC motor** using an **Arduino Uno** and an **L293D motor driver**.
A **switch** determines the rotation direction: when the switch is **ON**, the motor spins in one direction; when **OFF**, it spins in the opposite direction.
The simulation is implemented in **Proteus**, and the program is written in **Arduino (C/C++)**.

---

## Project Structure

* **Code/** → Arduino `.ino` file
* **Proteus/** → Simulation files (`.pdsprj`)
* **README.md** → Documentation

---

## Features

* DC motor rotates in **two directions** based on a switch input
* Uses **L293D motor driver** to safely control the motor
* Simple interface with Arduino Uno
* Fully simulated in Proteus

---

## Requirements

* [Arduino IDE](https://www.arduino.cc/en/software)
* [Proteus](https://www.labcenter.com/) (for simulation)
* Components:

  * Arduino Uno
  * DC Motor
  * L293D Motor Driver IC
  * Switch (SPST)
  * Power supply (for motor)
  * Resistors, wires

---

## How to Run

### 1️⃣ Open the Proteus Simulation

* Navigate to the `Proteus/` folder
* Open the `.pdsprj` file in Proteus
* Run the simulation → toggle the switch → motor rotates in the corresponding direction

### 2️⃣ Upload the Arduino Code

* Open the Arduino `.ino` file in Arduino IDE
* Select **Arduino Uno** and the correct COM port
* Upload the sketch

### Test

* Switch **ON** → motor spins forward
* Switch **OFF** → motor spins backward

---

## Learning Goals

* Understand how to control **DC motor direction** using **L293D**
* Learn **digital input reading** for switches
* Practice **Proteus simulation** before real-world implementation
* Gain experience with basic **Arduino motor control projects**

---

✅ This project is ideal for beginners in **Arduino + Proteus**, combining **motor direction control**, **switch input**, and **L293D interfacing**.
