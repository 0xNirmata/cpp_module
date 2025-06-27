#include <iostream>
#include <string>

#include "Animal.class.hpp"
#include "Dog.class.hpp"
#include "Cat.class.hpp"

#include "WrongAnimal.class.hpp"
#include "WrongCat.class.hpp"

int	main(void)
{
	const Animal *meta = new Animal();
	const Animal *dog = new Dog();
	const Animal *cat = new Cat();

	std::cout << dog->getType() << " " << std::endl;
	std::cout << cat->getType() << " " << std::endl;

	meta->makeSound();
	dog->makeSound();
	cat->makeSound();

	delete(meta);
	delete(dog);
	delete(cat);

	std::cout << "\n\n===========================================================\n\n" << std::endl;

	const WrongAnimal *meta1 = new WrongAnimal();
	const WrongAnimal *cat1 = new WrongCat();

	std::cout << cat1->getType() << " " << std::endl;

	meta1->makeSound();
	cat1->makeSound();

	delete(meta1);
	delete(cat1);

	return (0);
}