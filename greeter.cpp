#include "greeter.hpp"
#include <iostream>
#include <fmt/core.h>

void print_message() {
	std::string message = fmt::format("This project is now linked against an external liprary. Day {}.", 5);
	std::cout << message << std::endl;
}
