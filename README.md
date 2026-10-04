# 📚 Abstract Data Types (ADT) — C++ Implementations

![Language](https://img.shields.io/badge/Language-C%2B%2B-00599C?style=for-the-badge&logo=c%2B%2B)
![Status](https://img.shields.io/badge/Status-Active-brightgreen?style=for-the-badge)
![License](https://img.shields.io/badge/License-MIT-blue?style=for-the-badge)

A collection of C++ implementations demonstrating fundamental **Abstract Data Types (ADTs)**, focusing on sequence-based operations and linked representation of polynomials (Բազմանդամների ծրագրային իրականացում):

---

## 📁 Repository Structure

| File Name | Description | Topic / Concept |
| :--- | :--- | :--- |
| `Hajordakanutyan + -.cpp` | Sequential representation & arithmetic operations ($+$ and $-$) | Array / Sequential ADT |
| `Kapakcvats tesqov bazmandam.cpp` | Polynomial representation using dynamic node linkage | Linked List ADT |

---

## ✨ Features & Modules

### 1. Sequential Operations (`Hajordakanutyan + -.cpp`)
* **Sequential Data Structures**: Array/vector-based storage for mathematical sequences.
* **Polynomial Arithmetic**: Efficient addition and subtraction handling.

### 2. Linked Polynomial (`Kapakcvats tesqov bazmandam.cpp`)
* **Linked Representation**: Dynamic node-based structure storing coefficient and exponent pairs.
* **Dynamic Memory**: Efficient insertion, traverse, and memory cleanup for sparse polynomials.

---

## 🛠️ Getting Started

### Prerequisites

You need a C++ compiler supporting **C++11** or higher (e.g., `g++`, `clang++`, or MSVC).

### Compilation & Execution

Clone the repository and compile either program using your terminal:

```bash
# 1. Clone the repository
git clone [https://github.com/arpifahradyan-blip/ADT.git](https://github.com/arpifahradyan-blip/ADT.git)
cd ADT

# 2. Compile Sequential Operations
g++ -std=c++17 "Hajordakanutyan + -.cpp" -o sequential_op
./sequential_op

# 3. Compile Linked Polynomial
g++ -std=c++17 "Kapakcvats tesqov bazmandam.cpp" -o linked_poly
./linked_poly
