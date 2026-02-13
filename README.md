# Library Management System

A robust, file-based Library Management System developed in **C**. This application provides a complete solution for managing book inventories and tracking student issuance records using binary file handling.

---

## 🚀 Features

* **Book Inventory Management**:
    * **Add Books**: Record new books with unique IDs, names, and author details. The system automatically stamps the entry with the current date.
    * **View Book List**: Display all available books in a formatted table including IDs, titles, and authors.
    * **Remove Books**: Delete specific books from the database using their unique ID.
* **Issuance System**:
    * **Issue Books**: Assign books to students by validating the book ID and recording student details like Name, Class, and Roll Number.
    * **Issued Book Tracking**: View a comprehensive list of all books currently held by students, including borrower information and the date of issue.
* **Data Persistence**: Uses binary file operations (`.txt` files) to ensure all data is saved permanently even after the program exits.
* **User-Friendly CLI**: A clean, menu-driven interface with clear instructions for seamless navigation.

## 🛠️ Technology Stack

* **C Language**: Core programming language used for logic and file handling.
* **Standard Libraries**:
    * `stdio.h` & `stdlib.h`: For standard input/output and memory management.
    * `string.h`: For string manipulation and data copying.
    * `time.h`: To automatically capture system dates for transactions.
    * `conio.h`: Utilized for console input/output functions like `getch()`.

## 📁 Project Structure

* **library_management.c**: The primary source code containing all function definitions and structures.
* **books.txt**: Binary file used to store the main book inventory.
* **issue.txt**: Binary file used to store records of issued books.
* **temp.txt**: A temporary file used during the book deletion process to ensure data integrity.

---

## 👤 Author

* 👤 **Name**: MH Nahid

## 🌐 Social Media

* 📧 **Contact**: [Send an Email](mailto:mokbulhasannahid@gmail.com)