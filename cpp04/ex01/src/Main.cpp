#include <iostream>
#include <string>

#include "Animal.class.hpp"
#include "Dog.class.hpp"
#include "Cat.class.hpp"

int	main(void)
{
	const int nb = 5;
	const std::string s = "Miaou Miou idea";
	const Animal *meta = new Animal();
	const Animal *dog = new Dog();
	Cat *cat = new Cat();

	const Animal *m1 = new Animal(*meta);
	Cat *d1 = new Cat(*cat);

	std::cout << "=== Preparing to show ideas ===" << std::endl;

	cat->setIdeas(nb, s);
	cat->getIdeas();

	delete(meta);
	delete(dog);
	delete(cat);
	delete(m1);

	std::cout << "=== Preparing to show ideas ===" << std::endl;

	d1->getIdeas();

	delete(d1);

	std::cout << "\n\n===========================================================\n\n" << std::endl;

	return (0);
}