#include <iostream>
#include <string>
#include "calc.hpp"
#include "logger.hpp"

int main() {
    std::string msg = "Starting calculations...";
    if (msg.starts_with("Start")) { // Фишка C++20!
        log_msg(msg);
    }
    std::cout << "2 + 3 = " << add(2, 3) << "\n";
    std::cout << "2 * 3 = " << mul(2, 3) << "\n";
    return 0;
}