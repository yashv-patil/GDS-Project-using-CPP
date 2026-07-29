# Generic Data Structure Library (GDS)

## 📌 Overview

The **Generic Data Structure Library (GDS)** is a C++ template-based library that provides implementations of commonly used data structures using generic programming. It allows the same data structure to work with different data types such as `int`, `float`, `char`, `double`, and `string` without modifying the source code.

This project demonstrates object-oriented programming, templates, dynamic memory management, and modular software design in C++.

---

## 🚀 Features

* Generic (Template-Based) Implementation
* Modular Header File Structure
* Dynamic Memory Allocation
* Object-Oriented Design
* Easy to Extend and Maintain

---

## 📂 Data Structures Included

### Linked Lists

* Singly Linear Linked List
* Singly Circular Linked List
* Doubly Linear Linked List
* Doubly Circular Linked List

### Stack

* Push
* Pop
* Peek
* Display
* Count

### Queue

* Enqueue
* Dequeue
* Display
* Count

### Binary Search Tree (Optional/Future)

* Insert
* Delete
* Search
* Traversals

---

## 🛠 Technologies Used

* Language: C++
* Standard: C++11 or later
* IDE: Visual Studio Code
* Compiler: G++

---

## 📁 Project Structure

```text
GDS/
│
├── include/
│   ├── SinglyLL.h
│   ├── DoublyLL.h
│   ├── SinglyCL.h
│   ├── DoublyCL.h
│   ├── Stack.h
│   ├── Queue.h
│   └── GDS.h
│
├── src/
│   └── main.cpp
│
├── README.md
└── LICENSE
```

---

## ▶️ How to Compile

Using G++:

```bash
g++ main.cpp -o GDS
./GDS
```

---

## 💻 Example

```cpp
#include "GDS.h"

int main()
{
    SinglyLL<int> obj;

    obj.InsertFirst(10);
    obj.InsertLast(20);
    obj.InsertLast(30);

    obj.Display();

    return 0;
}
```

---

## 🎯 Learning Objectives

This project helped in understanding:

* C++ Templates
* Object-Oriented Programming (OOP)
* Dynamic Memory Allocation
* Linked Lists
* Stack and Queue Implementation
* Generic Programming
* Header File Organization
* Memory Management

---

## 🔮 Future Enhancements

* Binary Search Tree
* AVL Tree
* Graph
* Hash Table
* Heap
* Priority Queue
* Iterators
* Unit Testing
* CMake Build Support

---

## 🤝 Contributions

Suggestions, improvements, and pull requests are welcome.

---

## 👨‍💻 Author

**Yash Patil**

MCA Graduate | C++ Developer | Software Developer

GitHub: yashv-patil
