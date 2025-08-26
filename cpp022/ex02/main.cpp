#include <iostream>
#include <string>

int main()
{
	std :: string	var;
	std :: string	&ref = var;
	std :: string	*ptr = &var;

	var = "HI THIS IS BRAIN";
	std :: cout << "Address of the string variable " << std :: endl;
	std :: cout << &var << std :: endl;
	std :: cout << &ref << std :: endl;
	std :: cout << ptr << std :: endl;
	std :: cout << "Value of the string variable " << std :: endl;
	std :: cout << var << std :: endl;
	std :: cout << ref << std :: endl;
	std :: cout << *ptr << std :: endl;
	return 0;
}