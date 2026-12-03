#include "calc.hpp"
#include "logger.hpp"

int add(int a, int b) {
    log_msg("add() called");
    return a + b;
}
int mul(int a, int b) {
    log_msg("mul() called");
    return a * b;
}