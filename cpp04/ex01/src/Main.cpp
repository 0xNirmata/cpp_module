#include <iostream>
#include <string>

#include "Animal.class.hpp"
#include "Dog.class.hpp"
#include "Cat.class.hpp"

int	main(void)
{
	const Animal *meta = new Animal();
	const Animal *dog = new Dog();
	const Animal *cat = new Cat();

	

	delete(meta);
	delete(dog);
	delete(cat);

	std::cout << "\n\n===========================================================\n\n" << std::endl;

	return (0);
}