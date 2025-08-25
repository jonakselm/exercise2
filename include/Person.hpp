#include <string>
#include <string_view>

#ifndef PERSON_HPP
#define PERSON_HPP

class Person
{
public:
	Person(const std::string &firstName, const std::string &lastName);
	Person(std::string &&firstName, std::string &&lastName);

	std::string getName() const;

private:
	std::string m_firstName;
	std::string m_lastName;
};

#endif // PERSON_HPP
