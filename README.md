# 📚 Library Management System

## 📌 Project Overview

The Library Management System is a simple console-based application developed using C++. It helps manage library book records by allowing users to add, display, search, update, and delete books.

The system provides basic library management operations through a menu-driven interface.

## ✨ Features

- **Add a Book:** Register a new book with its name, shelf number, and availability status.
- **Display All Books:** View all books stored in the system.
- **Search a Book:** Find a book using its name.
- **Edit Book Shelf:** Update the shelf number of an existing book.
- **Delete a Book:** Remove a book from the library records.
- **Edit Book Status:** Change a book's status, such as borrowed or in library.
- **Exit:** Close the application.

## 🛠️ Technologies Used

- C++
- Standard Template Library (STL)
- Vector
- String
- iostream

## 📂 Project Structure

```text
Library-Management-System/
│
├── librery managment.cpp
└── README.md
```

## ⚙️ Requirements

- C++ compiler (G++)
- Visual Studio Code (recommended)
- Linux, Windows, or macOS

## 🚀 Installation and Setup

### 1. Clone the Repository

```bash
git clone https://github.com/anilak03/Library-Management-System.git
```

### 2. Navigate to the Project Directory

```bash
cd Library-Management-System
```

### 3. Compile the Program

Using G++:

```bash
g++ "librery managment.cpp" -o library
```

### 4. Run the Application

On Linux:

```bash
./library
```

On Windows:

```bash
library.exe
```

## 🖥️ Application Menu

When the application starts, it displays the following menu:

```text
========================================
        Library Management
========================================
1 to add a book
2 to display all books
3 to search a book
4 to edit a books shelf
5 to delete a book
6 to edit the status of a book
0 to exit

Enter your choice:
```

## 📖 Book Information

The system manages three main book attributes:

| Attribute | Description |
|---|---|
| Book Name | Name of the book |
| Shelf Number | Location of the book in the library |
| Status | Borrowed or in library |

## 🏗️ System Implementation

The project uses object-oriented programming concepts.

### Classes

**1. bookList**

Stores individual book information:
- Book name
- Shelf number
- Book status

**2. ManagingToDo**

Manages the collection of books and provides functions for:
- Adding books
- Displaying books
- Searching books
- Editing shelf information
- Deleting books
- Updating book status

### Data Structure

The application uses the C++ `vector` container to store book objects dynamically during program execution.

## ⚠️ Current Limitations

- Book records are stored in memory only.
- Data is lost when the application closes.
- No database integration.
- No user authentication.
- Search is based on exact book-name matching.

## 🔮 Future Improvements

- Integrate a database such as MySQL or SQLite.
- Add permanent book storage.
- Implement user authentication.
- Add student registration.
- Track borrowing and returning dates.
- Generate library reports.
- Develop a graphical user interface (GUI).

## 👨‍💻 Author

Kalkidan Geleta

## 📄 License

This project is developed for educational purposes.