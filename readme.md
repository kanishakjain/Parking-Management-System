
# 🚗 Parking Management System

A console-based **Parking Management System** developed using C++ as a college project for the Object-Oriented Programming (OOPS) Lab.

The system helps manage vehicle parking operations through a simple menu-driven interface. It allows users to register vehicle entries, check parking slot availability, record vehicle exits, calculate parking charges, and generate parking receipts.

---

## 📌 Project Overview

Managing parking spaces manually can be time-consuming and inefficient. This project provides a basic computerized solution to simplify parking management.

The application maintains vehicle records, automatically assigns available parking slots, tracks vehicle parking duration, and calculates parking fees based on vehicle type and parking time.

### 🎯 Project Objectives

- Automate basic parking management operations.
- Maintain vehicle entry and exit records.
- Display real-time parking slot availability during program execution.
- Calculate parking duration automatically.
- Generate parking receipts with fee details.
- Demonstrate practical implementation of OOPS concepts in C++.

---

## ✨ Features

### 1. Register Vehicle Entry
- Accepts vehicle registration number.
- Takes vehicle owner's name.
- Accepts vehicle type (Car, Bike, or Other).
- Automatically assigns the first available parking slot.
- Records the vehicle's entry time.
- Prevents duplicate registration of an already parked vehicle.

### 2. Display Available Parking Slots
- Displays the status of all 10 parking slots.
- Shows occupied slots along with vehicle numbers.
- Identifies available parking spaces.
- Displays total, occupied, and available slots.

### 3. Record Vehicle Exit
- Searches for a vehicle using its registration number.
- Records the vehicle's exit time.
- Calculates total parking duration.
- Frees the occupied parking slot.
- Keeps the vehicle record available for receipt generation.

### 4. Calculate Parking Fees & Generate Receipt
- Calculates charges according to vehicle type.
- Automatically rounds parking duration up to the next complete hour.
- Generates a detailed parking receipt.
- Displays vehicle information, entry time, exit time, duration, hourly rate, and total fee.

### 5. Exit Program
- Safely terminates the application.

---

## 🛠️ Technologies Used

| Technology | Purpose |
|---|---|
| C++ | Core programming language |
| OOPS | Program structure and organization |
| Standard Template Library | String and utility operations |
| Time Library | Entry, exit, and duration calculation |
| GCC / MinGW | Compilation and execution |
| VS Code | Development environment |

---

## 💰 Parking Fee Structure

The system uses the following predefined hourly rates:

| Vehicle Type | Charges Per Hour |
|---|---:|
| Bike | ₹15 |
| Car | ₹30 |
| Other | ₹40 |

### Fee Calculation

The parking fee is calculated using:

**Total Fee = Charged Hours × Hourly Rate**

The system rounds the duration up to the next complete hour.

Example:

| Parking Duration | Vehicle | Total Fee |
|---|---|---:|
| 30 minutes | Car | ₹30 |
| 1 hour | Car | ₹30 |
| 1 hour 20 minutes | Car | ₹60 |
| 2 hours 15 minutes | Bike | ₹45 |
| 3 hours 10 minutes | Other | ₹160 |

*Note: A minimum charge of one hour is applied.*

---

## 🧠 OOPS Concepts Implemented

This project demonstrates the following Object-Oriented Programming concepts:

### 1. Class and Object
A class named `ParkingManagement` is created to organize the entire parking system.

An object of this class is created in the `main()` function to access its functionality.

### 2. Encapsulation
Vehicle information, parking slots, and parking rates are declared inside the private section of the class.

Public member functions provide controlled access to the system.

### 3. Constructor
A constructor initializes all parking slots as empty and resets the receipt status when a `ParkingManagement` object is created.

### 4. Data Abstraction
The user interacts with the system through a simple menu without needing to understand the internal implementation of parking operations.

### 5. Member Functions
Different functions are created for individual operations:

- `registerEntry()`
- `displaySlots()`
- `vehicleExit()`
- `generateReceipt()`
- `menu()`

### 6. Structures
A structure named `Vehicle` stores related vehicle information, including:

- Vehicle number
- Owner name
- Vehicle type
- Entry time
- Exit time
- Parking duration
- Parking status
- Receipt status

---

## 📂 Project Structure

```text
Parking-Management-System/
│
├── parking_management.cpp
│
└── README.md
```

---

## ⚙️ Installation & Setup

### Prerequisites

Make sure you have the following installed:

- C++ Compiler (GCC / MinGW)
- Visual Studio Code (Recommended)
- VS Code C/C++ Extension (Optional)

### Step 1: Clone the Repository

```bash
git clone https://github.com/kanishakjain/Parking-Management-System.git
```

### Step 2: Navigate to the Project Directory

```bash
cd Parking-Management-System
```

### Step 3: Compile the Program

Using GCC:

```bash
g++ parking_management.cpp -o parking_management
```

### Step 4: Run the Program

For Windows:

```bash
.\parking_management
```

For Linux / macOS:

```bash
./parking_management
```

---

## 🖥️ How to Use

After running the program, a menu with five options will appear.

```text
====================================
       PARKING MANAGEMENT SYSTEM
====================================
1. Register Vehicle Entry
2. Display Available Parking Slots
3. Record Vehicle Exit
4. Calculate Fees & Generate Receipt
5. Exit Program
====================================
Enter Your Choice:
```

### Recommended Workflow

1. Select option `1` to register a vehicle.
2. Enter its registration number, owner's name, and vehicle type.
3. Select option `2` to view available parking slots.
4. Select option `3` when the vehicle leaves.
5. Select option `4` to calculate parking charges and generate its receipt.
6. Select option `5` to close the application.

**Important:** Generate the receipt after recording the vehicle exit. The system keeps the exited vehicle's information until its receipt is generated.

---

## 🧾 Sample Parking Receipt

```text
========================================
             PARKING RECEIPT
========================================
Vehicle Number : RJ14AB1234
Owner Name     : Rahul Sharma
Vehicle Type   : Car
Parking Slot   : 1

Entry Time     : Recorded Entry Time
Exit Time      : Recorded Exit Time

Duration       : 1 hours and 20 minutes
Charged Hours  : 2
Rate Per Hour  : Rs. 30.00
Total Fee      : Rs. 60.00
========================================
        THANK YOU! VISIT AGAIN
========================================
```

*The displayed date and time are generated using the computer's system clock.*

---

## ⚠️ Current Limitations

This project is designed as a basic console-based academic implementation.

- Parking capacity is fixed at 10 slots.
- Vehicle records are stored in memory.
- All records are lost when the application terminates.
- Receipts are displayed in the terminal and are not saved as separate files.
- The application uses the system clock for time calculations.
- The application is designed for a single user and does not support multiple simultaneous operations.

---

## 🚀 Future Enhancements

The project can be extended with additional functionality, such as:

- File handling for permanent vehicle record storage.
- Database integration using MySQL or SQLite.
- Graphical User Interface (GUI).
- Automatic receipt generation in PDF format.
- Daily and monthly parking revenue reports.
- Different parking rates for different time periods.
- Admin authentication and management.
- Support for multiple parking areas and different slot categories.

---

## 🎓 Academic Information

| Detail | Information |
|---|---|
| Project Name | Parking Management System |
| Language | C++ |
| Subject | Object-Oriented Programming (OOPS) |
| Project Type | College Lab Project |
| Interface | Command Line Interface (CLI) |
| Parking Capacity | 10 Vehicles |
| Main Application File | `parking_management.cpp` |

---

## 👨‍💻 Author

**Developed as an academic project for the OOPS Lab.**

GitHub: [kanishakjain](https://github.com/kanishakjainjain)

---

## 📜 License

This project is intended for educational and learning purposes.

You are welcome to explore, modify, and improve the implementation for academic and personal learning.

---

⭐ If you find this project useful, consider giving the repository a star!
