# 📚 DSA — Data Structures, Algorithms & Computational Mathematics Suite

> Comprehensive implementation suite of foundational data structures, graph theory algorithms, hash tables, expression parsers, and computational fractal mathematics in C++ and Python.

---

## 📐 System Architecture

```
┌─────────────────────────────────────────────────────────────┐
│                 Data Structures & Algorithms Repository     │
│  ┌─────────────────────────┐     ┌───────────────────────┐  │
│  │ Tree Structures (C++)   │     │ Graph Algorithms (C++)│  │
│  │ • Binary Search Trees   │     │ • Adjacency Matrix/Lst│  │
│  │ • Expression Trees      │     │ • BFS & DFS Traversal │  │
│  │ • BST Keyword Dict      │     │ • Spanning Trees      │  │
│  └─────────────────────────┘     └───────────────────────┘  │
│  ┌─────────────────────────┐     ┌───────────────────────┐  │
│  │ Hashing & Sets (Python) │     │ Linear & Strings (C++)│  │
│  │ • Collision Probing     │     │ • Singly Linked Lists │  │
│  │ • Hash Tables & Buckets │     │ • Dynamic String ADT  │  │
│  │ • Set Mathematics (ADT) │     │ • Pointer Arithmetic  │  │
│  └─────────────────────────┘     └───────────────────────┘  │
│  ┌───────────────────────────────────────────────────────┐  │
│  │ Computational Mathematics & Fractals (Python)         │  │
│  │ • Barnsley Fern Chaos Game (Iterated Function Systems)│  │
│  └───────────────────────────────────────────────────────┘  │
└─────────────────────────────────────────────────────────────┘
```

---

## ✨ Key Features

- **Trees & Hierarchies (C++)**:
  - `Dictionary_keyword_meaning.cpp`: Self-balancing / ordered BST mapping keywords to natural language definitions with insertion, deletion, and searching.
  - `exptree.cpp`: Prefix/postfix expression parsing into binary expression trees with recursive evaluation.
  - `tree.cpp`: Height, diameter, leaf-count calculations, and recursive/iterative traversals (Inorder, Preorder, Postorder).
- **Graph Theory (C++)**:
  - `graph.cpp` & `graph_codes.cpp`: Adjacency list and matrix representations supporting Breadth-First Search (BFS) and Depth-First Search (DFS) pathfinding.
- **Hashing & Set Operations (Python)**:
  - `Hashing/hashtable.py`: Custom hash table implementation featuring dynamic resizing, modular hashing, and collision resolution via linear probing and chaining.
  - `ADT_set_operations.py`: Abstract Data Type (ADT) set implementation executing union, intersection, set difference, and subset verification without native set shortcuts.
- **Dynamic Memory & Linear Structures (C++)**:
  - `linked_list.cpp`: Node insertion, deletion, node reversal, and search operations.
  - `class_string.cpp`: Object-oriented string wrapper featuring dynamic memory allocation, deep copying (`copy constructor`), assignment operator overloading, and string manipulation.
- **Computational Mathematics**:
  - `barnsley_fern.py`: Affine transformation matrix solver generating the Barnsley Fern fractal via Monte Carlo probabilities.

---

## 💻 Tech Stack

| Category | Technology | Description |
|---|---|---|
| **Core Languages** | C++ (C++17 / C++20) & Python 3.8+ | Primary implementation languages |
| **C++ Standard Library** | STL (`<iostream>`, `<vector>`, `<string>`, `<stack>`) | Memory management and stream I/O |
| **Python Libraries** | `matplotlib`, `numpy` | Visualization of mathematical fractals and plots |
| **Compilers** | GCC (`g++`), Clang, MinGW | C++ native compilation |

---

## 📋 Prerequisites & System Requirements

- **C++ Compiler**: `g++` (v9.0+), Clang, or MSVC
- **Python**: v3.8 or higher
- **Python Packages** (Optional for fractals):
  ```bash
  pip install matplotlib numpy
  ```

---

## 🚀 Installation & Quickstart

### 1. Compiling and Running C++ Programs
```bash
# Navigate to the DSA directory
cd "/home/suraj/Suraj/MY_OS/DSA"

# Compile and run BST Keyword Dictionary
g++ -O2 -std=c++17 Trees/Dictionary_keyword_meaning.cpp -o dictionary
./dictionary

# Compile and run Graph Algorithms
g++ -O2 -std=c++17 Graph/graph.cpp -o graph_demo
./graph_demo

# Compile and run Custom String Class
g++ -O2 -std=c++17 class_string.cpp -o string_demo
./string_demo
```

### 2. Running Python Implementations
```bash
# Run the custom Hash Table implementation
python Hashing/hashtable.py

# Run ADT Set Operations
python ADT_set_operations.py

# Generate the Barnsley Fern Fractal visualization
python barnsley_fern.py
```

---

## 📂 Directory Structure

```
DSA/
├── Graph/
│   ├── graph.cpp                   # Adjacency representations and BFS/DFS
│   └── graph_codes.cpp             # Graph utilities and vertex traversal
├── Hashing/
│   └── hashtable.py                # Hash table with linear probing and chaining
├── Trees/
│   ├── Dictionary_keyword_meaning.cpp # Binary Search Tree dictionary
│   ├── exptree.cpp                 # Binary expression tree evaluator
│   └── tree.cpp                    # General binary tree traversals
├── ADT_set_operations.py           # Mathematical set ADT operations
├── barnsley_fern.py                # Barnsley Fern fractal generator
├── class_string.cpp                # Custom C++ String class with memory management
└── linked_list.cpp                 # Singly linked list implementation
```

---

## 👤 Author & Attribution

- **Author**: Suraj Prakash Surve
- **Curriculum**: Data Structures & Algorithms Laboratory
- **License**: Open-Source under the [MIT License](LICENSE)
