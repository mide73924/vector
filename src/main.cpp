#include <iostream>
#include "simple_vector/simple_vector.hpp"

int main() {
    // Create a vector of ints
    SimpleVector<int> vec;

    // Push values
    for (int i = 1; i <= 5; ++i) {
        vec.push_back(i * 10);
        std::cout << "Pushed: " << i * 10
                  << "  |   Size: " << vec.size()
                  << " Capacity: " << vec.capacity() << "\n";
    }

    std:: cout << "\nCurrent vector elements:\n";
    for (size_t i = 0; i < vec.size(); ++i) {
        std::cout << vec[i] << " ";
    }
    std::cout << "\n";

    // Pop one element
    vec.pop_back();
    std::cout << "\nAfter pop_back:\n";
    for (size_t i = 0; i < vec.size(); ++i) {
        std::cout << vec[i] << " ";
    }
    std::cout << "\n";

    // Copy constructor
    SimpleVector<int> copyVec = vec;
    std::cout << "\nCopy of vector:\n";
    for (size_t i = 0; i < copyVec.size(); ++i) {
        std::cout << copyVec[i] << " ";
    }
    std::cout << "\n";

    // Move constructor
    SimpleVector<int> movedVec = std::move(vec);
    std::cout << "\nMoved vector elements:\n";
    for (size_t i = 0; i < movedVec.size(); ++i) {
        std::cout << movedVec[i] << " ";
    }
    std::cout << "\n";

    std::cout << "\nOriginal vector size after move: " << vec.size() << "\n";

    return 0;
}