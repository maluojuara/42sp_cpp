/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malcosta <malcosta@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:00:00 by malcosta          #+#    #+#             */
/*   Updated: 2026/12/05 17:00:00 by malcosta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"
#include <iostream>

FragTrap::FragTrap() : ClapTrap()
{
	this->hit_points = 100;
	this->energy_points = 100;
	this->attack_damage = 30;
	std::cout << "FragTrap default constructor called" << std::endl;
}

FragTrap::FragTrap(std::string const &new_name) : ClapTrap(new_name)
{
	this->hit_points = 100;
	this->energy_points = 100;
	this->attack_damage = 30;
	std::cout << "FragTrap " << this->name << " constructor called" << std::endl;
}

FragTrap::FragTrap(FragTrap const &original) : ClapTrap(original)
{
	std::cout << "FragTrap copy constructor called" << std::endl;
}

FragTrap &FragTrap::operator=(FragTrap const &other)
{
	std::cout << "FragTrap copy assignment operator called" << std::endl;
	ClapTrap::operator=(other);
	return (*this);
}

FragTrap::~FragTrap()
{
	std::cout << "FragTrap " << this->name << " destructor called" << std::endl;
}

void	FragTrap::attack(const std::string &target)
{
	if (this->hit_points == 0)
	{
		std::cout << "FragTrap " << this->name
			<< " can't attack: it has no hit points left!" << std::endl;
		return ;
	}
	if (this->energy_points == 0)
	{
		std::cout << "FragTrap " << this->name
			<< " can't attack: it has no energy points left!" << std::endl;
		return ;
	}
	this->energy_points--;
	std::cout << "FragTrap " << this->name << " blasts " << target
		<< ", causing " << this->attack_damage << " points of damage!"
		<< std::endl;
}

void	FragTrap::highFivesGuys(void)
{
	std::cout << "FragTrap " << this->name
		<< " says: \"High five, guys!\" *raises hand*" << std::endl;
}
