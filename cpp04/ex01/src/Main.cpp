#include <iostream>
#include <string>

#include "Animal.class.hpp"
#include "Dog.class.hpp"
#include "Cat.class.hpp"

int	main(void)
{
	const int nb = 5;
	const std::string idea = "Eating would be nice ! HUMANNNNNNN GIVE FOOD WTF";
	const Animal *meta = new Animal();
	const Animal *dog = new Dog();
	const Animal *cat = new Cat();

	Animal *m1 = new Animal(*meta);
	Cat *d1 = new Cat();

	delete(meta);
	delete(dog);
	delete(cat);

	d1->setIdeas(nb, idea);

	std::cout << "Preparing to show ideas" << std::endl;
	d1->showIdeas();

	delete(m1);

	std::cout << "\n\n===========================================================\n\n" << std::endl;

	return (0);
}