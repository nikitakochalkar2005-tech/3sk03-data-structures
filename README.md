# 3sk03-data-structures
 Computer Science aur Engineering ka ek atyant mahatvapurna aur fundamental subject hai . Is subject ka mukhya uddeshya data ko computer memory me logical aur mathematical tarike se organize, store aur manipulate karna hai taaki algorithms ko efficiently execute kiya ja sake

## 3SK03 – Data Structures (C23 Redesign Edition)

Yeh curriculum module-wise, unit-wise, aur competency-wise (Knowledge, Skills, Dispositions - KSD) format me aligned hai.

### Module 1: Modern C23 Foundations, Data Organization & ADTs

#### Unit 1.1: Basic Terminology & Data Organization

- **Core Topics:** Elementary vs Group items, entities, attributes, records, fields, aur primary keys. Primitive vs non-primitive structures.
- **C23 Upgrades:** Native `bool`, `true`, `false` keywords, `constexpr` constants, and `size_t` typing.
- **ACM CS2023 KSD Competencies:**
	- **Knowledge (K):** Logical vs physical data organization, Abstract Data Type (ADT) encapsulation rules, C23 native boolean and constant evaluation mechanics.
	- **Skills (S):** Designing strongly-typed ADT interfaces without implementation leaks.
	- **Dispositions (D):** Commitment to clean interface separation and data encapsulation.

#### Unit 1.2: Algorithm Complexity & Safety Attributes

- **Core Topics:** Time and space complexity, Big-O notation, worst vs average case analysis, time-space trade-offs.
- **C23 Upgrades:** Single-argument `static_assert`, `[[nodiscard]]` function attributes to force error-code checking.
- **ACM CS2023 KSD Competencies:**
	- **Knowledge (K):** Algorithmic bounds, memory growth functions, compile-time validation principles.
	- **Skills (S):** Benchmarking algorithm execution time, writing compile-time structural assertions.
	- **Dispositions (D):** Efficiency awareness and rigor in handling resource constraints.

### Module 2: Linear Data Structures I – Arrays, Records & Pointer Safety

#### Unit 2.1: Sequential Arrays & Memory Mapping

- **Core Topics:** Linear arrays, multidimensional array mapping formulas (`LOC(LA[K]) = Base(LA) + w(K - LB)`), traversal, linear search, binary search, insertion, deletion.
- **C23 Upgrades:** Checked arithmetic via `<stdckdint.h>` (`ckd_add`, `ckd_mul`) to prevent array index overflow, empty brace initialization `{}`, binary literals (`0b...`).
- **ACM CS2023 KSD Competencies:**
	- **Knowledge (K):** Contiguous memory addressing, array boundary calculations, integer overflow risks during dynamic sizing.
	- **Skills (S):** Implementing overflow-safe array traversal and binary search routines.
	- **Dispositions (D):** Defensive programming mindset against buffer overflows and boundary vulnerabilities.

#### Unit 2.2: Pointers, Sparse Matrices & Dynamic Memory

- **Core Topics:** Pointer arithmetic, pointer arrays, record representation, parallel arrays, triangular and tridiagonal sparse matrices.
- **C23 Upgrades:** Standard `nullptr` & `nullptr_t`, `free_sized()` and `free_aligned_sized()`, explicit memory clearing using `memset_explicit()`.
- **ACM CS2023 KSD Competencies:**
	- **Knowledge (K):** Heap vs stack memory lifetime, pointer typing rules, sized memory deallocation mechanics.
	- **Skills (S):** Managing dynamic arrays with `nullptr` validation and allocating/freeing memory cleanly.
	- **Dispositions (D):** Zero-tolerance approach toward memory leaks, dangling pointers, and uninitialized data.

### Module 3: Linear Data Structures II – Linked Lists

#### Unit 3.1: Singly & Circular Linked Lists

- **Core Topics:** Memory representation of lists, node allocation, traversal, insertion, deletion, header nodes, circular lists.
- **C23 Upgrades:** Explicit `nullptr` for list termination, `auto` type inference for pointer iterators, `typeof` for generic list node macros.
- **ACM CS2023 KSD Competencies:**
	- **Knowledge (K):** Non-contiguous pointer-linked memory structure, node link manipulation, type-inference syntax.
	- **Skills (S):** Writing pointer-swapping logic, building type-generic list headers using `typeof`.
	- **Dispositions (D):** Meticulous attention to edge cases (empty lists, single-element lists, head/tail mutations).

#### Unit 3.2: Doubly Linked Lists & Memory Reclamation

- **Core Topics:** Two-way (doubly) linked lists, Josephus problem, memory compaction, garbage collection / buddy systems.
- **C23 Upgrades:** Attribute `[[maybe_unused]]` for optional nodes, `free_sized()` for custom node pools.
- **ACM CS2023 KSD Competencies:**
	- **Knowledge (K):** Bi-directional traversal mechanics, memory pool/buddy allocation logic.
	- **Skills (S):** Implementing two-way pointer updates and custom node pool allocators.
	- **Dispositions (D):** Proactive memory management and cache-conscious allocation habits.

### Module 4: Stacks, Queues & Recursion

#### Unit 4.1: Stacks & Expression Evaluation

- **Core Topics:** LIFO principle, array vs linked representations, infix to postfix/prefix conversion, Polish notation.
- **C23 Upgrades:** `constexpr` max stack depth, native `bool` status functions (`is_empty`, `is_full`), `[[nodiscard]]` return checks on `pop()`/`top()`.
- **ACM CS2023 KSD Competencies:**
	- **Knowledge (K):** Stack semantics, operator precedence parsing, LIFO storage mechanisms.
	- **Skills (S):** Building stack-based expression evaluators with mandatory return checks.
	- **Dispositions (D):** Algorithmic accuracy and robust handling of stack overflow/underflow conditions.

#### Unit 4.2: Queues & Recursive Simulation

- **Core Topics:** FIFO principle, circular queues, deques, priority queues, Tower of Hanoi, recursive procedure simulation.
- **C23 Upgrades:** Bitwise power-of-2 queue sizing using `<stdbit.h>` (`stdc_bit_ceil`), `unreachable()` optimization hints for queue state machines.
- **ACM CS2023 KSD Competencies:**
	- **Knowledge (K):** FIFO mechanics, circular buffer modulo vs bit-mask wrapping, recursive call stack frames.
	- **Skills (S):** Implementing fast circular queues with bitwise capacity ceiling (`stdc_bit_ceil`).
	- **Dispositions (D):** Optimization mindset for high-throughput buffering and queue stability.

### Module 5: Non-Linear Data Structures – Trees & Graphs

#### Unit 5.1: Binary Search Trees & Balanced Trees

- **Core Topics:** Binary tree traversals (pre-order, in-order, post-order), BST operations, AVL tree rotations, Red-Black trees, B-Trees, Heapsort.
- **C23 Upgrades:** Enums with fixed underlying types (`enum TreeColor : uint8_t`), `nullptr` tree links, `[[unsequenced]]` attribute for pure comparator callbacks.
- **ACM CS2023 KSD Competencies:**
	- **Knowledge (K):** Hierarchical data models, tree balancing conditions, logarithmic search guarantees.
	- **Skills (S):** Implementing recursive tree traversals and rotation routines using strongly-typed enums.
	- **Dispositions (D):** Systems-level reasoning regarding search depth bounds and balancing overheads.

#### Unit 5.2: Graphs & Network Algorithms

- **Core Topics:** Adjacency matrix, linked adjacency list, BFS/DFS traversals, Warshall's shortest path, spanning trees (Prim's & Kruskal's).
- **C23 Upgrades:** Compound zero initialization `{}` for graph nodes, bit-vector adjacency sets using `<stdbit.h>` (`stdc_count_ones`).
- **ACM CS2023 KSD Competencies:**
	- **Knowledge (K):** Graph theory fundamentals, matrix vs list representations, greedy spanning tree logic.
	- **Skills (S):** Implementing graph search algorithms with bit-wise set representations.
	- **Dispositions (D):** Problem-solving flexibility choosing between space-dense matrices and time-efficient adjacency lists.

### Module 6: Bit-wise Structures, Searching, Sorting & Hashing

#### Unit 6.1: Bit-wise Structures, Searching & Sorting

- **Core Topics:** Linear search, binary search, Quick sort, Merge sort, Heap sort, Shell sort, Radix sort.
- **C23 Upgrades:** `<stdbit.h>` functions (`stdc_bit_width`, `stdc_has_single_bit`, `stdc_count_ones`) for bit-sets/bloom filters, `[[reproducible]]` attributes on sort comparators.
- **ACM CS2023 KSD Competencies:**
	- **Knowledge (K):** Sorting stability, algorithmic time bounds ($O(n \log n)$ vs $O(n^2)$), bit manipulation utilities.
	- **Skills (S):** Implementing high-performance bit-vector collections and optimized sorting algorithms.
	- **Dispositions (D):** Benchmark-driven development and focus on computational throughput.

#### Unit 6.2: Hashing & Collision Resolution

- **Core Topics:** Hash functions, hash tables, chaining, open addressing (linear probing, quadratic probing, double hashing).
- **C23 Upgrades:** Power-of-2 table capacity alignment using `stdc_bit_ceil()`, safe hash table array expansion with `<stdckdint.h>`.
- **ACM CS2023 KSD Competencies:**
	- **Knowledge (K):** Hashing mathematics, load factor math, collision resolution trade-offs.
	- **Skills (S):** Building dynamic hash tables with bitwise index masking and safe capacity resizing.
	- **Dispositions (D):** Rigorous evaluation of average-case vs worst-case lookup latencies.
