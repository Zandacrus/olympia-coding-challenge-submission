#pragma once

#include <map>
#include <memory>
#include "Object.hpp"
#include <string>

namespace project {
	class ObjectFactory { // A singleton class for managing all objects
		ObjectFactory() = default;
		std::map<std::string, std::unique_ptr<Object>> object_registry;
		
		public:
		static ObjectFactory& instance();
		bool register_object(std::string name, std::unique_ptr<Object>&& object);
		Object const& get_object(std::string name) const;
	};
}