# Simple Vector Implementation in C++

A **header-only C++ vector implementation** with tests and memory-safe verification. This project mimics `std::vector` behavior for educational purposes, including:

- **Dynamic resizing:** doubles capacity when needed
- **Operator[]:** mutable and const access
- **push_back / pop_back**
- **Copy semantics:** copy constructor & assignment
- **Move semantics:** move constructor & assignment
- **Memory safety:** tested with AddressSanitizer + LeakSanitizer

---

### Compile and run example:

bash
g++ -std=c++20 -Wall -Wextra -g -I include src/main.cpp -o build/main
./build/main`

### Run automated tests:

bash
g++ -std=c++20 -Wall -Wextra -g -I include tests/test_vector.cpp -o build/test_vector
./build/test_vector

- Silent output → all assertions passed.
- Add a `std::cout` in `test_vector.cpp` to show confirmation messages.

---

1. Edit `include/simple_vector/simple_vector.hpp` or `src/main.cpp`.
2. Run tests: `./tools/memory_check.sh`
3. Check output for correctness and memory errors.
4. Optional: version control with Git and push to GitHub.

---

- Header-only template: all implementation in `simple_vector.hpp`
- Designed for learning and low-level memory management in C++
- Can be extended with `reserve()`, `at()`, iterators, and more advanced features

---
