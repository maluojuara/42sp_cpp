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
#include "FragTrap.hpp"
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
	title("ClapTrap and ScavTrap still work");
	{
		ClapTrap	clap("Clappy");
		ScavTrap	scav("Serena");
		clap.attack("Serena");
		scav.attack("Clappy");
		scav.guardGate();
	}

	title("FragTrap construction (ClapTrap first, then FragTrap)");
	FragTrap	frag("Fraggy");
	printStatus(frag);

	title("FragTrap actions");
	frag.attack("a skag");
	frag.takeDamage(42);
	frag.beRepaired(12);
	frag.highFivesGuys();
	printStatus(frag);

	title("FragTrap getting destroyed");
	frag.takeDamage(1000);
	frag.attack("a skag");
	frag.beRepaired(10);
	frag.highFivesGuys();
	printStatus(frag);

	title("Copy constructor and assignment");
	FragTrap	copy(frag);
	printStatus(copy);
	FragTrap	assigned;
	printStatus(assigned);
	assigned = frag;
	printStatus(assigned);

	title("Polymorphic delete (FragTrap dtor, then ClapTrap dtor)");
	ClapTrap	*ptr = new FragTrap("Heap");
	ptr->attack("a pointer");
	delete ptr;

	title("Destruction (FragTrap first, then ClapTrap)");
	return (0);
}
