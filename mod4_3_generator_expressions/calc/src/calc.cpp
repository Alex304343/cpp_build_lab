#include "calc.hpp"
#ifdef CALC_USE_LOGGING
#include "logger.hpp"
#endif

int add(int a, int b) {
#ifdef CALC_USE_LOGGING
    log_msg("add() called");
#endif
    return a + b;
}

int mul(int a, int b) {
#ifdef CALC_USE_LOGGING
    log_msg("mul() called");
#endif
    return a * b;
}