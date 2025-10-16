/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragpTrap.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guillaumecools <guillaumecools@student.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/27 12:52:32 by guillaumeco       #+#    #+#             */
/*   Updated: 2024/11/27 12:52:34 by guillaumeco      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

FragTrap::FragTrap(void) : ClapTrap()
{
	std::cout << "FragTrap default constructor has been called!" << std::endl;
}

FragTrap::FragTrap(const std::string& name) : ClapTrap(name)
{
	std::cout << "<FragTrap " << this->name << "> Status: Created" << std::endl;
}

FragTrap::FragTrap(const FragTrap& other) : ClapTrap(other)
{
	std::cout << "<FragTrap copy-constructor has been called!> Status: Cloned" << std::endl;
}

FragTrap::~FragTrap(void)
{
	std::cout << "<FragTrap " << this->name << "> Status: Dead" << std::endl;
}

void	FragTrap::highFivesGuys(void) const
{
	std::cout << "<FragTrap " << this->name << "> High Five Guys! Status: Friendly" << std::endl;
}