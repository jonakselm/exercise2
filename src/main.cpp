#include "include/Person.hpp"
#include "include/Greet.hpp"

int main()
{
	Person p("Rolf Arnold", "Amundsen");
	Person po("Roy", "Svendsen");
	greet(p);
	greet(po);
}
