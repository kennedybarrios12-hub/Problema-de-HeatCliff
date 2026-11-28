# Heathcliff Management System

Final project for C++ Programming (Basic console-based business management system).

## Project Description
Management system inspired by an ERP, developed to administer Heathcliff's estate. The program runs entirely on the console (CLI) and allows managing products, inventory, purchases from suppliers, sales to customers, cash movements, and statistical reports. All information is kept in memory during execution, with no disk persistence, as required by the specification document.

## Implemented Features
* **Interactive menu** with module navigation and input validation.
* **Products & Inventory:** Full CRUD, category filters, and duplicate ID validation.
* **Purchases & Suppliers:** Supplier registration and purchases that automatically update stock.
* **Sales & Customers:** Customer registration, stock validation before selling, and sale cancellation.
* **Finance:** General income and expense registration, and balance calculation.
* **Reports:** Low inventory alerts, average product price, and average sales.

## Requirements and Compilation Instructions
To compile and run the program from the terminal, navigate to the root folder and execute:

g++ src/*.cpp -o heathcliff_system
./heathcliff_system

## Known Limitations
* **No persistence:** Data lives in RAM (vectors) and is lost upon closing the program, due to project restrictions.

## AI Usage Statement
Artificial Intelligence tools (DeepSeek and ChatChatGpt) were used as support for modular code structuring, syntax review, and validation optimization. All code was reviewed, understood, and adapted by the team.

## Team Members and Responsibilities
* **[Kennedy Barrios Rojas]** - Products, Inventory, Validations logic, and Documentation.
* **[Alejandro Porben Novales]** - Sales, Purchases, Finance, Reports logic.
