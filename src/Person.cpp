#include "include/Person.hpp"

Person::Person(const std::string &firstName, const std::string &lastName)
	: m_firstName(firstName), m_lastName(lastName) {}

Person::Person(std::string &&firstName, std::string &&lastName)
	: m_firstName(std::move(firstName)), m_lastName(std::move(lastName)) {}

std::string Person::getName() const
{
	return m_firstName + " " + m_lastName;
}
