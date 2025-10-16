/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guillaumecools <guillaumecools@student.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/25 15:11:50 by guillaumeco       #+#    #+#             */
/*   Updated: 2024/11/25 15:40:26 by guillaumeco      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int	main(void)
{
	ClapTrap player("Player one");

	player.attack("Bob");
	player.attack("Bob");
	

	player.takeDamage(5);

	player.beRepaired(1);
	player.beRepaired(1);
	player.beRepaired(1);
	player.beRepaired(1);
	
	player.takeDamage(2);
	
	player.beRepaired(1);
	player.beRepaired(1);
	player.beRepaired(1);
	
	player.attack("Bob");

	player.takeDamage(10);
	player.attack("Bob");
	player.beRepaired(1);
	return (0);
}