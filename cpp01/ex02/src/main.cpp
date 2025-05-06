#include <iostream>

int main ( void ) {
	std::string str = "HI THIS IS BRAIN";
	std::string *stringPTR = &str;
	std::string &stringREF = str;

	std::cout << "str adr: " << &str << "\nstrPTR held adr: " << stringPTR << "\nstrREF held adr: " << &stringREF << std::endl;
	std::cout << "str adr: " << str << "\nstrPTR poitned value: " << *stringPTR << "\nstrREF poitned value: " << stringREF << std::endl;
	return (0);
}
