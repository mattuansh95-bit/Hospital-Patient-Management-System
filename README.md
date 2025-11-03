Hospital Patient Management System

This is a C++ console-based project that helps manage hospital patients easily.
It simulates a simple real-world hospital system — registering new patients, viewing their details, discharging them, and managing treatment priority.

Features

Add new patient details

Search for a patient by ID

View all patient records

Discharge a patient

Treat patients based on priority (emergency cases first)

Technologies Used

Language: C++

Concepts Used: OOP (Classes, Objects), Data Structures (Linked List, Queue, Priority Queue)

Compiler: g++

IDE: Visual Studio Code

How to Run

Make sure you have a C++ compiler installed (for example, MinGW).

Open your project folder in VS Code or the terminal.

Compile the code using:

g++ hospital.cpp -o hospital


Run the program:

./hospital

Example Output
======================================
 HOSPITAL PATIENT MANAGEMENT SYSTEM
======================================

1. Add New Patient
2. Search Patient
3. View All Patients
4. Discharge Patient
5. Treat Next Patient
6. Exit
--------------------------------------

Enter your choice: 1
Enter Patient ID: 101
Enter Name: John Smith
Enter Age: 32
Enter Disease: Fever
Enter Priority (1 = High, 2 = Medium, 3 = Low): 2

Patient added successfully!

--------------------------------------
Enter your choice: 3

Patient ID: 101
Name: John Smith
Age: 32
Disease: Fever
Priority: Medium
--------------------------------------

Future Improvements

Add file handling to save and load data permanently

Include a staff login system

Add a simple GUI (Graphical User Interface) version

About the Creator

Hi, I’m Ansh Mattu 👋
I created this project to improve my C++ and Data Structure skills and to explore how programming can be used to manage real-life systems like hospitals.

GitHub: mattuansh95-bit
