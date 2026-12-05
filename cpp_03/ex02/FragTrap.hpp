/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malcosta <malcosta@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:00:00 by malcosta          #+#    #+#             */
/*   Updated: 2026/12/05 17:00:00 by malcosta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRAGTRAP_HPP
#define FRAGTRAP_HPP

#include "ClapTrap.hpp"
#include <string>

class	FragTrap : public ClapTrap
{
	public:
		FragTrap();
		FragTrap(std::string const &new_name);
		FragTrap(FragTrap const &original);
		FragTrap &operator=(FragTrap const &other);
		virtual ~FragTrap();

		virtual void	attack(const std::string &target);
		void			highFivesGuys(void);
};

#endif
