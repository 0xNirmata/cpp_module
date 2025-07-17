#include <iostream>
#include <string>

#include "AAnimal.class.hpp"
#include "Dog.class.hpp"
#include "Cat.class.hpp"

int main()
{
	//AAnimal *an = new AAnimal();
	//an->makesound();
	AAnimal *cat = new Cat();
	cat->makeSound();
	AAnimal *zou = new Dog();
	zou->makeSound();
	delete cat;
	delete zou;
}

/*int	main(void)
{

	std::cout << "=== Tab creation ===\n" << std::endl;

	const AAnimal *a[6];

	std::cout << "Dogs constuction\n\n" << std::endl;
	for (int i = 0; i < 3; i++)
		a[i] = new Dog();

	std::cout << "\n\nCats constuction\n\n" << std::endl;
	for (int i = 3; i < 6; i++)
		a[i] = new Cat();

	std::cout << "\n\nDestruction of everything\n\n" << std::endl;
	for (int i = 0; i < 6; i++)
		delete a[i];

	std::cout << "\n\n===========================================================\n\n" << std::endl;


	const int nb = 5;
	const std::string scat = "Miaou Miou idea";
	const std::string sdog = "Wouf Wouf idea";

	Dog *dog = new Dog();
	Cat *cat = new Cat();

	std::cout << "\n\n=== Preparing to show ideas ===\n" << std::endl;

	cat->setIdeas(nb, scat);
	cat->getIdeas();

	dog->setIdeas(nb, sdog);
	dog->getIdeas();

	std::cout << "\n\n===========================================================\n\n" << std::endl;

	Dog *d1 = new Dog(*dog);
	Cat *c1 = new Cat(*cat);

	std::cout << std::endl;

	delete(dog);
	delete(cat);

	std::cout << "\n\n=== Preparing to show ideas (Copy) ===\n" << std::endl;

	d1->getIdeas();
	c1->getIdeas();

	std::cout << "\n\n===========================================================\n\n" << std::endl;

	delete(d1);
	delete(c1);
	std::cout << "\n\n" << std::endl;

	return (0);
}*/