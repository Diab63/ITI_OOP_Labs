# 🚀 ITI C++ Labs: Structural Programming & Object-Oriented Fundamentals

This repository contains **12 comprehensive C++ lab assignments** completed during the intensive two-week Structural Programming and Object-Oriented Programming (OOP) course at the Information Technology Institute (ITI). These projects demonstrate a robust grasp of C++ from basic syntax to advanced OOP design patterns.

## 🎯 Key Learning Outcomes

The labs provide practical evidence of skills in the following areas:

### 1. Advanced OOP and Design

* **Polymorphism** 

[Image of object-oriented programming polymorphism]
: Implemented using **Abstract Base Classes** and **Pure Virtual Functions** to achieve dynamic binding, demonstrating adherence to the Open/Closed Principle (OCP).
* **Copy Control:** Mastery of deep copy implementation via the **Copy Constructor** and the **Assignment Operator (`operator=`)** to safely manage dynamic memory and prevent memory leaks.
* **Operator Overloading:** Extensive practice in overloading standard C++ operators for custom types, including:
    * Arithmetic (`+`, `-`, prefix/postfix decrement).
    * Comparison (`==`, `>`, `<=`, based on magnitude).
    * Indexing (`[]`).
    * **I/O Stream** manipulation (`friend ostream& operator<<`, `friend istream& operator>>`).
* **Constructors and Static Members:** Using overloaded constructors for flexible initialization and static variables to track class-level data (e.g., counting active objects).

### 2. Data Structures and Algorithms

* **Custom Data Structures:** Built essential data structures from scratch: **Stack**, **Circular Queue**, and **Shifting Queue** using underlying dynamic arrays.
* **Algorithms:** Implementation of key algorithms such as the **Magic Square** generator, **Matrix Multiplication**, and recursive/iterative factorial calculations.

### 3. System and Console Programming

* **Dynamic Memory:** Utilizing manual memory allocation (`new` and `delete[]`) for dynamic 2D arrays (matrices).
* **Console Utilities:** Development of low-level interactive applications using Windows-specific APIs (`<windows.h>`, `<conio.h>`) to create:
    * Custom **Line Editors** with full cursor control (Left, Right, Home, End, Delete, Backspace).
    * **Console Menus** with navigational logic and color/cursor manipulation (`gotoxy`, `textattr`).

## 📁 Repository Structure

The projects are organized by lab number for clear progression and review:

| Folder | Primary Focus |
| :--- | :--- |
| `Lab_01_Fundamentals/` | Basic I/O, data types, and simple calculations. |
| `Lab_02_Control_Structures/` | Loops, conditional statements, and initial algorithms. |
| `Lab_05_Console_Editors_Struct/` | Structs and implementing the custom Line Editor utility. |
| `Lab_08_OOP_Data_Structures/` | Complex class refinement, Stack, and Queue implementations. |
| `Lab_11_12_Inheritance_Polymorphism/` | Inheritance, Composition, Abstract Classes, and Dynamic Binding. |
| `Utilities/` | Helper functions for console manipulation (`gotoxy`, `textattr`, etc.). |

## 🛠️ Environment Notes

These projects were primarily developed and tested using **Code::Blocks v16** on a Windows environment. Projects relying on console manipulation features utilize Windows-specific headers (`<conio.h>`, `<windows.h>`) and are best compiled in the original environment.