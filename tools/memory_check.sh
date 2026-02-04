#!/bin/bash
# memory_check.sh
# Compile and run tests with AddressSanitizer

# Compile with ASan + LeakSanitizer
g++ -std=c++20 -Wall -Wextra -g -fsanitize=address,leak -I include tests/test_vector.cpp -o build/test_vector

# Run directly in terminal (not under gdb/LLDB)
./build/test_vector