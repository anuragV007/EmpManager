# Employee Management System

A college project exploring **Object-Oriented Programming in C++** and **Relational Database Management using Oracle APEX**.

The project was developed as an Employee Management System for maintaining employee information and providing different functionality for administrators and employees.

---

## Project Overview

The project consists of two parts:

### 1. C++ Employee Management System

A file-based employee management application implementing core OOP concepts.

**Administrator functionality:**
- Add employee records
- Display employee records
- Search employees
- Modify employee information
- Delete employee records

**Employee functionality:**
- View employee information
- Apply for leave
- View holidays
- View company policies
- Submit complaints

The application uses C++ classes, inheritance, functions and file handling for persistent storage.

### 2. DBMS Employee Management System

A relational employee database designed and implemented using **Oracle APEX**.

The database organizes employee information across multiple related entities, including:

- Basic information
- Contact information
- Academic information
- Department information
- Office information
- Financial information
- Past employees
- Employee ratings

The database design incorporated concepts such as:

- Primary and foreign keys
- Constraints
- Indexes
- Sequences
- Triggers
- Relational data organization

The schema/design shown in the original project presentation is retained as part of the project documentation.

> **DBMS Workspace Note** The database component was originally developed using Oracle APEX. The **original APEX workspace is no longer accessible**, so the database source/export files cannot be provided in this repository. The available DBMS screenshots and schema information from the original project documentation have therefore been preserved here as evidence of the implemented database component
---

## System Structure

```text
                    EMPLOYEE MANAGEMENT SYSTEM
                              |
                 +------------+------------+
                 |                         |
                 v                         v
          C++ APPLICATION              ORACLE APEX
                 |                         |
          File-based storage        Relational Database
                 |                         |
       +---------+---------+        +------+------+
       |                   |        |             |
 Administrator          Employee   Employee    Related
    Operations          Services   Information  Entities
```
---
### Technologies
 - C++
 - Object-Oriented Programming
 - File Handling
 - Oracle Database
 - Oracle APEX
 - SQL
 - Relational Database Concepts

---

### Core Idea

>This was developed as an academic project to gain practical experience with **OOP, file-based application development, relational database design.**

---

## Author

**Anurag Vashisht**
