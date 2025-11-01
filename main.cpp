#include "greeter.hpp"
#include <iostream>
#include <string.h>
#include <vector>

int main(int argc, char* argv[]) {
	if (argc != 2) {
		std::cerr << "Usage: " << argv[0] << " <name>" << std::endl;
		return 1;
	}

	std::string name = argv[1];
	greet(name);

	return 0;
}
