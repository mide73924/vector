#include <cassert> 
#include "simple_vector/simple_vector.hpp"

int main() {
    // ------------------
    // Test 1: push_back and size/capacity
    // ------------------
    SimpleVector<int> vec;
    assert(vec.size() == 0);
    assert(vec.capacity() == 0);

    for (int i = 1; i <= 5; ++i) {
        vec.push_back(i * 10);
        assert(vec.size() == i);
        assert(vec[i - 1] == static_cast<int>(i * 10));
    }

    // Capacity should be >= size
    assert(vec.capacity() >= vec.size());

    // -------------------
    // Test 2: operator[]
    // -------------------
    vec[0] = 42;
    assert(vec[0] == 42);

    const SimpleVector<int>& constVec = vec;
    assert(constVec[0] == 42);

    //--------------------
    // Test 3: pop_back
    //--------------------
    vec.pop_back();
    assert(vec.size() == 4);

    //--------------------
    // Test 4: Copy constructor
    //--------------------

    SimpleVector<int> copyVec = vec;
    assert(copyVec.size() == vec.size());
    for (size_t i = 0; i < copyVec.size(); ++i) {
        assert(copyVec[i] == vec[i]);
    } 

    //--------------------
    // Test 5: Copy assignment
    //--------------------

    SimpleVector<int> assignVec;
    assignVec = vec;
    assert(assignVec.size() == vec.size());
    for (size_t i = 0; i < assignVec.size(); ++i) {
        assert(assignVec[i] == vec[i]);
    }
    
    //--------------------
    // Test 6: Move constructor
    //--------------------
    SimpleVector<int> movedVec = std::move(vec);
    assert(movedVec.size() == 4);
    assert(vec.size() == 0);   // original vector cleared after move

    //--------------------
    // Test 7: Move assignment
    //--------------------

    SimpleVector<int> anotherVec;
    anotherVec.push_back(100);
    anotherVec = std::move(movedVec);
    assert(anotherVec.size() == 4);
    assert(movedVec.size() == 0);
    
    return 0;
}