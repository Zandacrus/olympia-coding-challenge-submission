#include <cassert>
#include "Object.hpp"

using namespace project;

std::string const Object::process_args(int argc, char const* const argv[]) const {
	assert(argc > 1);
	/*	argv[0] = program-name
		argv[1] = object-name */
	if (argc == 2) return description(argv[0]);
	else return calculation(argc-2, argv+2);
}