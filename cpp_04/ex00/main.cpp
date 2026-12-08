/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malcosta <malcosta@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 18:30:00 by malcosta          #+#    #+#             */
/*   Updated: 2026/12/08 18:30:00 by malcosta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include <iostream>

static void	title(std::string const &text)
{
	std::cout << std::endl << "===== " << text << " =====" << std::endl;
}

int	main(void)
{
	title("Subject test");
	{
		const Animal	*meta = new Animal();
		const Animal	*j = new Dog();
		const Animal	*i = new Cat();

		std::cout << j->getType() << " " << std::endl;
		std::cout << i->getType() << " " << std::endl;
		i->makeSound();
		j->makeSound();
		meta->makeSound();

		delete meta;
		delete j;
		delete i;
	}

	title("Wrong animals (no virtual): WrongCat sounds like WrongAnimal");
	{
		const WrongAnimal	*meta = new WrongAnimal();
		const WrongAnimal	*i = new WrongCat();

		std::cout << i->getType() << " " << std::endl;
		i->makeSound();
		meta->makeSound();

		delete meta;
		delete i;
	}

	title("WrongCat used as a WrongCat: its own sound");
	{
		WrongCat	wrong;

		std::cout << wrong.getType() << std::endl;
		wrong.makeSound();
	}

	title("Objects on the stack and through references");
	{
		Animal	animal;
		Dog		dog;
		Cat		cat;
		Animal	&ref_dog = dog;
		Animal	&ref_cat = cat;

		animal.makeSound();
		ref_dog.makeSound();
		ref_cat.makeSound();
		std::cout << animal.getType() << " / " << ref_dog.getType()
			<< " / " << ref_cat.getType() << std::endl;
	}

	title("Copy constructor and copy assignment");
	{
		Dog	dog;
		Dog	copy(dog);
		Cat	cat;
		Cat	assigned;

		assigned = cat;
		std::cout << copy.getType() << " / " << assigned.getType() << std::endl;
		copy.makeSound();
		assigned.makeSound();
	}

	title("End of main");
	return (0);
}
