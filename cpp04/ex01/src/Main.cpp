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

	const Animal *m1 = new Animal(*meta);
	const Animal *d1 = new Dog();

	delete(meta);
	delete(dog);
	delete(cat);

	m1->showIdeas();
	d1->showIdeas();

	delete(m1);

	std::cout << "\n\n===========================================================\n\n" << std::endl;

	return (0);
}