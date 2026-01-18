#include <exception>
#include <iostream>
#include "Object.hpp"
#include "ObjectFactory.hpp"

int main(int argc, char* argv[]) {
	
	using namespace project;
	
	if (argc < 2) {
		std::cout << "Usage: " << argv[0] << " <name>" << std::endl;
		return 1;
	}
	
	try {
		std::cout << ObjectFactory::instance().get_object(argv[1]).process_args(argc, argv);
	}
	catch (const std::exception& e) {
		std::cout << e.what() << std::endl;
		return 1;
	}
	return 0;
}