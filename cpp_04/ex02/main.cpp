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
#include <iostream>

#define ANIMALS 4

static void	title(std::string const &text)
{
	std::cout << std::endl << "===== " << text << " =====" << std::endl;
}

int	main(void)
{
	title("Animal is abstract");
	// Animal	test;
	// ^ uncomment it: the compiler refuses, Animal can't be instantiated
	std::cout << "Animal can't be instantiated (see the comment in main.cpp)"
		<< std::endl;

	title("Subject test");
	{
		const Animal	*j = new Dog();
		const Animal	*i = new Cat();

		j->makeSound();
		i->makeSound();
		delete j;
		delete i;
	}

	title("Array of Animals: half Dogs, half Cats");
	{
		Animal	*animals[ANIMALS];

		for (int k = 0; k < ANIMALS; k++)
		{
			if (k < ANIMALS / 2)
				animals[k] = new Dog();
			else
				animals[k] = new Cat();
		}
		std::cout << std::endl;
		for (int k = 0; k < ANIMALS; k++)
			animals[k]->makeSound();
		std::cout << std::endl;
		for (int k = 0; k < ANIMALS; k++)
			delete animals[k];
	}

	title("Deep copy: copy constructor");
	{
		Dog	basic;

		basic.setIdea(0, "chase the cat");
		{
			Dog	tmp = basic;

			tmp.setIdea(0, "sleep all day");
			std::cout << "tmp idea:   " << tmp.getIdea(0) << std::endl;
			std::cout << "basic idea: " << basic.getIdea(0) << std::endl;
		}
		std::cout << "basic still alive, idea: " << basic.getIdea(0) << std::endl;
	}

	title("Deep copy: copy assignment");
	{
		Cat	a;
		Cat	b;

		a.setIdea(0, "eat fish");
		b = a;
		a.setIdea(0, "nap in the sun");
		std::cout << "a idea: " << a.getIdea(0) << std::endl;
		std::cout << "b idea: " << b.getIdea(0) << std::endl;
	}

	title("End of main");
	return (0);
}
