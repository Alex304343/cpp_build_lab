#include <iostream>
#include "calc.hpp"
#include "logger.hpp"

int main() {
    log_msg("Starting calculations...");
    std::cout << "2 + 3 = " << add(2, 3) << "\n";
    std::cout << "2 * 3 = " << mul(2, 3) << "\n";
    return 0;
}