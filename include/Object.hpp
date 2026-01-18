#pragma once

#include <string>

namespace project {
	class Object { // Abstract base class for all objects
		protected:
		virtual std::string const description(char const* program_name) const noexcept = 0;
		// Returns the description for the object in string format.
		// Called when the program is invoked with only <object-name>.
		
		virtual std::string const calculation(int argc, char const* const argv[]) const = 0;
		// Returns the string displaying perimeter and area of the object (shape).
		// Called when the program is invoked with additional arguments.
		// Notes:
		// - Only the additional arguments (excluding <object-name>) are passed to calculation().
		// - argc is always > 0 when calculation() is called.
		
		public:
		std::string const process_args(int argc, char const* const argv[]) const;
		virtual ~Object() = default;
	};
}