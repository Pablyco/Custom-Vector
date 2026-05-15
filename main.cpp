#include <iostream>
#include "Tests/TestManager.h"

int main() {

    TestManager Manager;
    Manager.RunAllTests();

    std::cin.get();
}