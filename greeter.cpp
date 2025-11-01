#include "greeter.hpp"
#include <iostream>
#include <fmt/core.h>

void greet(const std::string& name) {
	std::string message = fmt::format("Hello, {}!", name);
	std::cout << message << std::endl;
}
