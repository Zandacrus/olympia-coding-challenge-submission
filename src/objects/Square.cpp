#include <cassert>
#include <memory>
#include "Object.hpp"
#include "ObjectFactory.hpp"
#include <stdexcept>
#include <string>

using namespace project;

class Square : public Object {
	virtual std::string const description(char const* program_name) const noexcept override final {
		return std::string("A square has four sides that are of equal length. If the user provides the length:\n"
		       "\"") + program_name + " square <length>\"\n"
		       "The program can calculate: perimeter, area\n";
	}
	virtual std::string const calculation(int argc, char const* const argv[]) const override final {
		assert(argc > 0);
		if (argc > 1) {
			throw std::invalid_argument("More than 1 length provided.");
		}

		auto length = std::stod(argv[0]);
		auto perimeter = 4 * length;
		auto area = length * length;

		return "Perimeter = " + std::to_string(perimeter)
			 + "\nArea = " + std::to_string(area) + "\n";
	}
};

static bool registered = ObjectFactory::instance().register_object("square", std::make_unique<Square>());
