#include "include/Person.hpp"
#include <iostream>

#ifndef GREET_HPP
#define GREET_HPP

inline void greet(const Person &person)
{
	std::cout << "Hello " << person.getName() << std::endl;
}

#endif // GREET_HPP
