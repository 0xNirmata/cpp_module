#include <iostream>
#include <string>

#include "Animal.class.hpp"
#include "Dog.class.hpp"
#include "Cat.class.hpp"

int	main(void)
{
	const int nb = 5;
	const Animal *meta = new Animal();
	const Animal *dog = new Dog();
	Cat *cat = new Cat();

	const Animal *m1 = new Animal(*meta);
	Cat *d1 = new Cat(*cat);

	cat->setIdeas(nb, "Idea of a cat");
	cat->showIdeas();

	delete(meta);
	delete(dog);
	delete(cat);

	d1->setIdeas(nb, "test");

	std::cout << "Preparing to show ideas" << std::endl;
	d1->showIdeas();

	delete(m1);

	std::cout << "\n\n===========================================================\n\n" << std::endl;

	return (0);
}