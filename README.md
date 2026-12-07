# 🏥 Hospital Staff Duty Allowance Engine

A C++ console application that calculates duty allowances for hospital staff based on their role, shift type and hours worked. Built with core Object-Oriented Programming concepts.

> **OOPS Lab Project (P122)** · Arya College of Engineering & Technology, Jaipur (RTU Kota)

---

## 📌 Problem Statement

Hospital staff (doctors, nurses, technicians, etc.) work in different shifts and earn different allowances depending on their role and duty type (night shift, emergency duty, overtime, and so on). Calculating this manually is slow and error-prone.

This engine automates it: add staff, record their duties, and get the allowance for each person from one common interface, no matter the staff type.

---

## ✨ Features

- Add and manage multiple staff members
- Role-based allowance calculation (`<Doctor / Nurse / Technician / ...>`)
- Shift-based rules (`<Day / Night / Emergency / Overtime>`)
- Per-staff allowance report and total allowance summary
- Input validation for hours and staff data
- `<Add any extra feature you built>`

---

## 🧠 OOP Concepts Used

| Concept | Where it's used |
|---|---|
| **Classes & Objects** | Staff and duty records modelled as objects |
| **Encapsulation** | Private data members with public getters/setters |
| **Inheritance** | `Staff` base class → `Doctor`, `Nurse`, etc. |
| **Function Overloading** | `<e.g. calculateAllowance() with different parameters>` |
| **Virtual Functions** | `calculateAllowance()` declared `virtual` in the base class |
| **Runtime Polymorphism** | Base-class pointers call the correct derived-class logic |
| **Dynamic Binding** | Allowance logic resolved at runtime via the vtable |
| **Abstract Class** | `<Staff as abstract class with pure virtual function, if used>` |

---

## 🏗️ Project Structure

```
Hospital-Staff-Duty-Allowance-Engine/
├── main.cpp          # Entry point and menu
├── Staff.h / .cpp    # Base class
├── Doctor.h / .cpp   # Derived class
├── Nurse.h / .cpp    # Derived class
└── README.md
```

> Update this tree to match your actual files.

---

## ⚙️ How to Run

**Requirements:** a C++ compiler (g++ recommended), C++11 or above.

```bash
# Clone the repo
git clone https://github.com/mitarthpathak/Hospital-Staff-Duty-Allowance-Engine.git
cd Hospital-Staff-Duty-Allowance-Engine

# Compile
g++ -std=c++17 *.cpp -o duty_engine

# Run (Linux/macOS)
./duty_engine

# Run (Windows)
duty_engine.exe
```

---

## 🖥️ Sample Output

```
<Paste a real run of your program here>
```

---

## 💰 Allowance Rules

| Staff Type | Shift | Rule |
|---|---|---|
| `<Doctor>` | `<Night>` | `<e.g. base allowance + ₹X per hour>` |
| `<Nurse>` | `<Emergency>` | `<rule>` |
| `<Technician>` | `<Overtime>` | `<rule>` |

---

## 🚀 Future Improvements

- File handling to save and load staff records
- Monthly payroll report export (CSV)
- Menu-driven admin login
- Unit tests for allowance calculations

---

## 👤 Author

**Mitarth Pathak**
B.Tech CSE, Arya College of Engineering & Technology, Jaipur
GitHub: [@mitarthpathak](https://github.com/mitarthpathak)

---

## 📄 License

This project was made for academic purposes.
