#include "TestManager.h"
#include <iostream>
#include "../DynamicArray.h"

void TestManager::RunBasicTest()
{
    std::cout << "Press any key to start custom dynamic array test...\n";
    std::cin.get();

    DynArray<int> v;

    std::cout << "Initial - Size: " << v.Size() << ", Capacity: " << v.Capacity() << std::endl;

    v.PushBack(10);
    std::cout << "After push_back(10) - Size: " << v.Size() << ", Capacity: " << v.Capacity() << std::endl;

    v.PushBack(20);
    v.PushBack(30);
    v.PushBack(40);
    std::cout << "After 4 pushes - Size: " << v.Size() << ", Capacity: " << v.Capacity() << std::endl;

    // Test 2: Access with operator[]
    std::cout << "\nElements: ";
    for (auto i = 0; i < v.Size(); ++i) {
        std::cout << v[i] << " ";
    }
    std::cout << std::endl;

    std::cout << "Element at index 0: " << v[0] << std::endl;
    // Test 3: Modify with operator[]
    v[0] = 100;
    std::cout << "After v[0] = 100: " << std::endl;
    std::cout << "Element at index 0: " << v[0] << std::endl;

    /* <- Uncomment this for assertion testing.
    // Test 4: Out of bounds (should assert/crash)
    std::cout << "To test the assert just press any button " << std::endl;
    std::cin.get();

    std::cout << v[10] << std::endl;  //test bounds checking

    */
}

void TestManager::RunIteratorTest()
{
    DynArray<int> v;
    v.PushBack(20);
    v.PushBack(30);
    v.PushBack(40);

    // Iterator test:
    for (const int elem : v) {
        std::cout << elem << " ";
    }
    std::cout << "<= Iterator Result"<< std::endl;
}

void TestManager::RunCopyAssignmentTest()
{
    std::cout << "** Copy Constructor Test **"<< std::endl;
    // Test Copy Constructor
    DynArray<int> v1;
    v1.PushBack(10);
    v1.PushBack(20);
    v1.PushBack(30);

    DynArray<int> v2 = v1;  // Copy constructor
    std::cout << "v1: ";
    for (int elem : v1) std::cout << elem << " ";
    std::cout << "\nv2: ";
    for (int elem : v2) std::cout << elem << " ";
    std::cout << std::endl;

    // Modify v2, v1 should be unchanged
    v2[0] = 999;
    std::cout << "After v2[0] = 999:\n";
    std::cout << "v1[0]: " << v1[0] << ", v2[0]: " << v2[0] << std::endl;

    std::cout << "** Copy Assignment Test **"<< std::endl;
    // Test Copy Assignment
    DynArray<int> v3;
    v3 = v1;  // Copy assignment
    std::cout << "v3 after v3 = v1: ";
    for (int elem : v3) std::cout << elem << " ";
    std::cout << std::endl;

    // Test self-assignment
    v1 = v1;  // Should be safe
    std::cout << "After v1 = v1 (self-assignment): ";
    for (int elem : v1) std::cout << elem << " ";
    std::cout << std::endl;
}

void TestManager::RunMoveSemanticsTest()
{
    std::cout << "\n=== MOVE SEMANTICS TESTS ===\n" << std::endl;

    // Test 1: Move Constructor
    DynArray<int> source;
    source.PushBack(100);
    source.PushBack(200);
    source.PushBack(300);

    std::cout << "Source before move: Size=" << source.Size()
              << ", Capacity=" << source.Capacity() << ", Data: ";
    for (int elem : source) std::cout << elem << " ";
    std::cout << std::endl;

    DynArray<int> destination = std::move(source);  // Move constructor

    std::cout << "Source after move: Size=" << source.Size()
              << ", Capacity=" << source.Capacity() << std::endl;
    std::cout << "Destination after move: Size=" << destination.Size()
              << ", Capacity=" << destination.Capacity() << ", Data: ";
    for (int elem : destination) std::cout << elem << " ";
    std::cout << std::endl;

    // Test 2: Move Assignment
    DynArray<int> v1;
    v1.PushBack(1);
    v1.PushBack(2);

    DynArray<int> v2;
    v2.PushBack(999);  // v2 has old data

    std::cout << "\nBefore move assignment:" << std::endl;
    std::cout << "v1: ";
    for (int elem : v1) std::cout << elem << " ";
    std::cout << "\nv2: ";
    for (int elem : v2) std::cout << elem << " ";
    std::cout << std::endl;

    v2 = std::move(v1);  // Move assignment

    std::cout << "\nAfter v2 = std::move(v1):" << std::endl;
    std::cout << "v1: Size=" << v1.Size() << std::endl;
    std::cout << "v2: ";
    for (int elem : v2) std::cout << elem << " ";
    std::cout << std::endl;

    // Test 3: Returning from function (automatic move)
    auto createTempVector = []() {
        DynArray<int> temp;
        temp.PushBack(10);
        temp.PushBack(20);
        temp.PushBack(30);
        return temp;  // Move constructor called (RVO or move)
    };

    DynArray<int> result = createTempVector();
    std::cout << "\nResult from function: ";
    for (int elem : result) std::cout << elem << " ";
    std::cout << std::endl;

    std::cin.get();
}
