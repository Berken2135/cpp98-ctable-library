# cpp98-ctable-library

A C++98 project implementing a simple `CTable` abstraction, built with CMake.
This repository focuses on core C++ fundamentals such as memory management,
copy semantics, and clean object-oriented design.

The project is intentionally kept compatible with the C++98 standard to
demonstrate strong foundational knowledge of the language.

---

## Features

- Fully compatible with **C++98**
- Clean separation of interface and implementation
- Explicit memory management and ownership handling
- CMake-based build system
- Simple executable demonstrating class usage

---

## Project Structure

- `CTable.h` – Public interface of the CTable class
- `CTable.cpp` – Implementation details
- `main.cpp` – Example usage / test harness
- `CMakeLists.txt` – Build configuration (C++98 enforced)

---

## Build Instructions

### Requirements

- CMake (3.x or newer)
- C++ compiler with C++98 support (GCC / Clang / MSVC)

### Build Steps

```bash
mkdir build
cd build
cmake ..
cmake --build .
```