#include <iostream>
#define GREETING_COUNT 1

// Объявляем функцию, но её реализация будет в другом файле
void say_hello();

int main() {
    for (int i = 0; i < GREETING_COUNT; ++i) {
        say_hello();
    }
    std::cout << "Done!" << std::endl;
    return 0;
}