# C++ Inheritance Examples


##  Overview
This repository contains practical, fully runnable C++ examples demonstrating core inheritance concepts. Each file is extracted and corrected from lecture slides, with proper headers, valid syntax, and memory-safe practices added for modern C++ compatibility.

##  File Structure & Topics
| File | Topic | Key Concepts |
|------|-------|--------------|
| `01_Basic_Inheritance_Example.cpp` | Basic Inheritance | Class derivation, public access, member inheritance |
| `02_Constructor_Order_and_Initializer_List.cpp` | Constructor Execution | Base → Derived order, initializer lists, `new`/`delete` |
| `03_Destructor_Order.cpp` | Destructor Execution | Derived → Base destruction order, cleanup sequence |
| `04_Multiple_Inheritance_Basic.cpp` | Multiple Inheritance | Inheriting from multiple classes, independent subobjects |
| `05_Diamond_Problem_Ambiguity.cpp` | Ambiguity Resolution | Name collision, scope resolution (`::`), duplicate base copies |
| `06_Virtual_Inheritance.cpp` | Virtual Inheritance | `virtual` keyword, single shared base, Diamond Problem fix |

##  How to Run
1. Clone or download this repository.
2. Navigate to the folder containing the `.cpp` files.
3. Compile and run each file individually:
   ```bash
   g++ 01_Basic_Inheritance_Example.cpp -o 01_basic
   ./01_basic
