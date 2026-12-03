#include <iostream>
#include <string>
#include "calc.hpp"
#include "constants.hpp"
#include "logger.hpp"

int main() {
    std::string title = "Demo CMake visibility";
    if (title.starts_with("Demo")) { // C++20 унаследуется от calc_lib!
        std::cout << title << "\n";
    }
    std::cout << "PI = " << PI << "\n";
    std::cout << "2 + 3 = " << add(2, 3) << "\n";
    return 0;
}