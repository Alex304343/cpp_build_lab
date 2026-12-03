#include "logger.hpp"
#include <iostream>

void log_msg(const std::string& msg) {
    std::cout << "[LOG] " << msg << "\n";
}