/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malcosta <malcosta@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:00:00 by malcosta          #+#    #+#             */
/*   Updated: 2026/12/05 17:00:00 by malcosta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include <iostream>

static void	printStatus(ClapTrap const &robot)
{
	std::cout << "  [" << robot.getName()
		<< " | HP: " << robot.getHitPoints()
		<< " | EP: " << robot.getEnergyPoints()
		<< " | AD: " << robot.getAttackDamage() << "]" << std::endl;
}

static void	title(std::string const &text)
{
	std::cout << std::endl << "===== " << text << " =====" << std::endl;
}

int	main(void)
{
	title("ClapTrap still works");
	{
		ClapTrap	clap("Clappy");
		printStatus(clap);
		clap.attack("a training dummy");
		clap.takeDamage(5);
		clap.beRepaired(3);
		printStatus(clap);
	}

	title("ScavTrap construction (ClapTrap first, then ScavTrap)");
	ScavTrap	scav("Serena");
	printStatus(scav);

	title("ScavTrap actions");
	scav.attack("a bandit");
	scav.takeDamage(30);
	scav.beRepaired(10);
	scav.guardGate();
	printStatus(scav);

	title("ScavTrap running out of energy");
	for (int i = 0; i < 48; i++)
		scav.beRepaired(1);
	printStatus(scav);
	scav.attack("a bandit");

	title("Copy constructor and assignment");
	ScavTrap	copy(scav);
	printStatus(copy);
	ScavTrap	assigned;
	assigned = scav;
	printStatus(assigned);

	title("Polymorphic delete (ScavTrap dtor, then ClapTrap dtor)");
	ClapTrap	*ptr = new ScavTrap("Heap");
	ptr->attack("a pointer");
	delete ptr;

	title("Destruction (ScavTrap first, then ClapTrap)");
	return (0);
}
