# Library-Management-System-


A simple C++ console-based Library Management System developed using Object-Oriented Programming (OOP).

The program allows users to add and display books, register library members, borrow books, and return books.

## **Classes**

- Book: Stores book information and manages borrowing and returning.
- Member: The base class that stores common member information.
- StudentMember: A derived class that inherits from Member and represents student members.
- TeacherMember: A derived class that inherits from Member and represents teacher members.
- Library: Manages the collection of books and library members.

## **Class Relationships**

- Base Class: Member
- Derived Classes: StudentMember and TeacherMember
- Composition: Library contains Book objects and Member objects.
- Polymorphism: StudentMember and TeacherMember override the "displayInfo()" function inherited from Member.

## **Concepts Implemented**

- Classes and Objects
- Encapsulation
- Constructors
- Inheritance
- Polymorphism
- Composition
- Exception Handling
- STL (Standard Template Library)
- Good Class Design
