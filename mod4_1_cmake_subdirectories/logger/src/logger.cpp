#include "logger.hpp"
#include <iostream>

void log_msg(std::string_view msg) {
    std::cout << "[LOG] " << msg << "\n";
}