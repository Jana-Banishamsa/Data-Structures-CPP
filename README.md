# 🗂️ Data Structures — Built from Scratch in C++

A collection of fundamental data structures implemented manually in C++ **without using STL containers**, demonstrating deep understanding of memory management, pointers, and object-oriented design.

---

## 📁 Implementations

### 1. Dynamic Vector (`vector.cpp`)
A generic resizable array — similar to `std::vector`.

**Features:**
- Template-based (works with any type)
- Auto-resize (doubles capacity when full)
- Insert in sorted order
- Operator overloading: `[]`, `+`, `=`, `<<`, `>>`
- Copy constructor & deep copy

---

### 2. Singly Linked List (`linked_list.cpp`)
A full-featured generic singly linked list.

**Operations:**
- `addFront`, `addBack`, `addAfter`
- `removeFront`, `removeBack`, `removeAfter`, `removeBefore`
- `find`, `remove` by value
- `insertInOrder` (sorted insert)
- `divide` — splits into even/odd lists
- Stack built on top of the linked list

---

### 3. Doubly Linked List + Stack (`DoublyList.cpp`)
A doubly linked list with sentinel nodes (header & trailer), used to build a stack.

**Features:**
- Sentinel node design pattern
- O(1) front insertion and removal
- Stack adapter built on top (`DoublyStack`)
- Used in the Numbering System converter

---

### 4. Large Integer Arithmetic (`largeinteger.cpp`)
Arbitrary-precision integer class supporting big number arithmetic.

**Operations:**
- Addition (`+`)
- Subtraction (`-`)
- Multiplication (`*`)
- Comparison (`==`, `<`, `>`)
- Copy constructor
- Stream I/O (`cin`, `cout`)

---

### 5. Sorting Algorithm Benchmark (`HW1.cpp`)
Benchmarks **Insertion Sort** vs **Heap Sort** on arrays of varying sizes.

**Features:**
- Tests on random arrays and pre-sorted arrays
- Measures time in **microseconds** using `std::chrono`
- Interactive: user inputs size, can repeat multiple times

**Sample Output:**
```
random array:
Time taken by insertion sort: 14823 microseconds
Time taken by heap sort: 312 microseconds

sorted array:
Time taken by insertion sort: 2 microseconds
Time taken by heap sort: 401 microseconds
```

---

### 6. Graph Algorithms (`HW2.cpp`, `HW3.cpp`)

**Topological Sort** — Kahn's algorithm (BFS-based) on a directed graph represented as an adjacency matrix.

**Kruskal's MST** — Minimum Spanning Tree using Union-Find with bubble sort edge ordering.

```
Edges in MST:
(2,3) = 4
(0,3) = 5
(0,1) = 10
Total weight of MST: 19
```

---

## 🛠️ Tech Stack
- Language: **C++17**
- Concepts: **Templates, Pointers, Memory Management, OOP, Operator Overloading**

---

## 📚 Key Concepts Demonstrated
| Structure | Key Feature |
|---|---|
| Dynamic Vector | Template + auto-resize |
| Linked List | Pointer manipulation, generic |
| Doubly List | Sentinel nodes, adapter pattern |
| Large Integer | Operator overloading, big numbers |
| Sorting Benchmark | Time complexity analysis |
| Graph Algorithms | Union-Find, BFS topological sort |
