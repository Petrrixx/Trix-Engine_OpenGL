#include <exception>
#include <iostream>

#include "e2d/core/Application.hpp"

int main() {
    try {
        e2d::Application app;
        return app.run();
    } catch (const std::exception& ex) {
        std::cerr << "Fatal error: " << ex.what() << '\n';
        return 1;
    }
}
