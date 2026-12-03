#include <iostream>
#include <string>
#include "calc.hpp"
#include "constants.hpp"

int main() {
#ifndef NDEBUG
    std::cout << "[DEBUG] Running in Debug mode!\n";
#endif
    std::string title = "Demo CMake options";
    if (title.starts_with("Demo")) {
        std::cout << title << "\n";
    }
    std::cout << "PI = " << PI << "\n";
    std::cout << "2 + 3 = " << add(2, 3) << "\n";
    return 0;
}