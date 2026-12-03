#include <iostream>
#include <string>
#include "calc.hpp"
#include "constants.hpp"

int main() {
#ifdef ENABLE_TRACE
    std::cout << "[TRACE] Debug generator expression is active!\n";
#endif
    // int unused_var = 42; // Намеренное предупреждение!

    std::string title = "Demo generator expressions";
    if (title.starts_with("Demo")) {
        std::cout << title << "\n";
    }
    std::cout << "PI = " << PI << "\n";
    std::cout << "2 + 3 = " << add(2, 3) << "\n";
    return 0;
}