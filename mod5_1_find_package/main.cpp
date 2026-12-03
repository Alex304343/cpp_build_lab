#include <iostream>
#include <thread>
#include <zlib.h>

int main() {
    std::cout << "zlib version: " << zlibVersion() << "\n";

    std::thread worker([]() {
        std::cout << "Hello from std::thread!\n";
    });
    worker.join();

    return 0;
}