#include <cassert>
#include "ObjectFactory.hpp"
#include <utility>

using namespace project;

ObjectFactory& ObjectFactory::instance() {
	static auto factory = ObjectFactory();
	return factory;
}

bool ObjectFactory::register_object(std::string name, std::unique_ptr<Object>&& object) {
	assert(object_registry.count(name) == 0); // Assertion fails if object is already registered
	object_registry[name] = std::move(object);
	return true;
}

Object const& ObjectFactory::get_object(std::string name) const {
	assert(object_registry.count(name) == 1); // Assertion fails if object is not registered
	return *object_registry.at(name);
}