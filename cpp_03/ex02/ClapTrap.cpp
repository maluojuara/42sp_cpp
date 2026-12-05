/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malcosta <malcosta@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:00:00 by malcosta          #+#    #+#             */
/*   Updated: 2026/12/05 17:00:00 by malcosta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include <iostream>

ClapTrap::ClapTrap()
	: name("unnamed"), hit_points(10), energy_points(10), attack_damage(0)
{
	std::cout << "ClapTrap default constructor called" << std::endl;
}

ClapTrap::ClapTrap(std::string const &new_name)
	: name(new_name), hit_points(10), energy_points(10), attack_damage(0)
{
	std::cout << "ClapTrap " << this->name << " constructor called" << std::endl;
}

ClapTrap::ClapTrap(ClapTrap const &original)
	: name(original.name), hit_points(original.hit_points),
	energy_points(original.energy_points), attack_damage(original.attack_damage)
{
	std::cout << "ClapTrap copy constructor called" << std::endl;
}

ClapTrap &ClapTrap::operator=(ClapTrap const &other)
{
	std::cout << "ClapTrap copy assignment operator called" << std::endl;
	if (this != &other)
	{
		this->name = other.name;
		this->hit_points = other.hit_points;
		this->energy_points = other.energy_points;
		this->attack_damage = other.attack_damage;
	}
	return (*this);
}

ClapTrap::~ClapTrap()
{
	std::cout << "ClapTrap " << this->name << " destructor called" << std::endl;
}

void	ClapTrap::attack(const std::string &target)
{
	if (this->hit_points == 0)
	{
		std::cout << "ClapTrap " << this->name
			<< " can't attack: it has no hit points left!" << std::endl;
		return ;
	}
	if (this->energy_points == 0)
	{
		std::cout << "ClapTrap " << this->name
			<< " can't attack: it has no energy points left!" << std::endl;
		return ;
	}
	this->energy_points--;
	std::cout << "ClapTrap " << this->name << " attacks " << target
		<< ", causing " << this->attack_damage << " points of damage!"
		<< std::endl;
}

void	ClapTrap::takeDamage(unsigned int amount)
{
	if (this->hit_points == 0)
	{
		std::cout << "ClapTrap " << this->name
			<< " is already destroyed!" << std::endl;
		return ;
	}
	if (amount >= this->hit_points)
		this->hit_points = 0;
	else
		this->hit_points -= amount;
	std::cout << "ClapTrap " << this->name << " takes " << amount
		<< " points of damage! (hit points: " << this->hit_points << ")"
		<< std::endl;
	if (this->hit_points == 0)
		std::cout << "ClapTrap " << this->name << " has been destroyed!"
			<< std::endl;
}

void	ClapTrap::beRepaired(unsigned int amount)
{
	if (this->hit_points == 0)
	{
		std::cout << "ClapTrap " << this->name
			<< " can't be repaired: it has no hit points left!" << std::endl;
		return ;
	}
	if (this->energy_points == 0)
	{
		std::cout << "ClapTrap " << this->name
			<< " can't be repaired: it has no energy points left!" << std::endl;
		return ;
	}
	this->energy_points--;
	this->hit_points += amount;
	std::cout << "ClapTrap " << this->name << " repairs itself, recovering "
		<< amount << " hit points! (hit points: " << this->hit_points << ")"
		<< std::endl;
}

std::string const	&ClapTrap::getName(void) const
{
	return (this->name);
}

unsigned int	ClapTrap::getHitPoints(void) const
{
	return (this->hit_points);
}

unsigned int	ClapTrap::getEnergyPoints(void) const
{
	return (this->energy_points);
}

unsigned int	ClapTrap::getAttackDamage(void) const
{
	return (this->attack_damage);
}
