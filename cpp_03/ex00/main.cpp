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
	title("Construction");
	ClapTrap	clap("Clappy");
	printStatus(clap);

	title("Attack / damage / repair");
	clap.attack("a training dummy");
	clap.takeDamage(3);
	clap.beRepaired(2);
	printStatus(clap);

	title("Running out of energy");
	for (int i = 0; i < 9; i++)
		clap.attack("a training dummy");
	printStatus(clap);
	clap.attack("a training dummy");
	clap.beRepaired(5);

	title("Running out of hit points");
	ClapTrap	fragile("Fragile");
	fragile.takeDamage(4);
	fragile.takeDamage(100);
	fragile.takeDamage(1);
	fragile.attack("anyone");
	fragile.beRepaired(10);
	printStatus(fragile);

	title("Copy constructor and assignment");
	ClapTrap	copy(clap);
	printStatus(copy);
	ClapTrap	assigned;
	printStatus(assigned);
	assigned = fragile;
	printStatus(assigned);

	title("Destruction");
	return (0);
}
