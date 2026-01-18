#include <cassert>
#include <memory>
#include "Object.hpp"
#include "ObjectFactory.hpp"
#include <stdexcept>
#include <string>

using namespace project;

class Rect : public Object {
	virtual std::string const description(char const* program_name) const noexcept override final {
		return std::string("A rectangle has 4 sides broken into 2 side pairs of equal length and are parallel. "
		       "If the user provides the length of each pair:\n"
		       "\"") + program_name + " rect <length side 1> <length side 2>\"\n"
		       "The program can calculate: perimeter, area\n";
	}
	virtual std::string const calculation(int argc, char const* const argv[]) const override final {
		assert(argc > 0);
		if (argc > 2) {
			throw std::invalid_argument("More than 2 side lengths provided.");
		}
		else if (argc == 1) {
			throw std::invalid_argument("Only 1 side length provided.");
		}

		auto side1 = std::stod(argv[0]);
		auto side2 = std::stod(argv[1]);

		auto perimeter = 2 * (side1 + side2);
		auto area = side1 * side2;

		return "Perimeter = " + std::to_string(perimeter)
			 + "\nArea = " + std::to_string(area) + "\n";
	}
};

static bool registered = ObjectFactory::instance().register_object("rect", std::make_unique<Rect>());
