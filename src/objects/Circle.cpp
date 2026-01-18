#include <cassert>
#include <memory>
#include "Object.hpp"
#include "ObjectFactory.hpp"
#include <stdexcept>
#include <string>

using namespace project;

class Circle : public Object {
	virtual std::string const description(char const* program_name) const noexcept override final {
		return std::string("A circle has a radius. If the user provides the radius:\n"
		"\"") + program_name + " circle <radius>\"\n"
		"The program can calculate: perimeter (circumference), area\n";

	}
	virtual std::string const calculation(int argc, char const* const argv[]) const override final {
		assert(argc > 0);
		if (argc > 1) {
			throw std::invalid_argument("More than 1 radii provided.");
		}
		
		const double PI = 3.14159265358979323846;
		auto radius = std::stod(argv[0]);
		auto circumference = 2*PI*radius;
		auto area = PI*radius*radius;
		
		return "Perimeter(Circumference) = " + std::to_string(circumference) 
			 + "\nArea = " + std::to_string(area) + "\n";
	}
};

static bool registered = ObjectFactory::instance().register_object("circle", std::make_unique<Circle>());
