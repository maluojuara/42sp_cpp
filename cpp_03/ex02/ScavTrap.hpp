/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malcosta <malcosta@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:00:00 by malcosta          #+#    #+#             */
/*   Updated: 2026/12/05 17:00:00 by malcosta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCAVTRAP_HPP
#define SCAVTRAP_HPP

#include "ClapTrap.hpp"
#include <string>

class	ScavTrap : public ClapTrap
{
	public:
		ScavTrap();
		ScavTrap(std::string const &new_name);
		ScavTrap(ScavTrap const &original);
		ScavTrap &operator=(ScavTrap const &other);
		virtual ~ScavTrap();

		virtual void	attack(const std::string &target);
		void			guardGate(void);
};

#endif
