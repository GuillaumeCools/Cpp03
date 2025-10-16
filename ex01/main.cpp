/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guillaumecools <guillaumecools@student.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/25 15:50:11 by guillaumeco       #+#    #+#             */
/*   Updated: 2024/11/27 13:03:20 by guillaumeco      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

int	main()
{
	ScavTrap	temp("Bob");
	ScavTrap	Bob("No name");

	/* Assignment check */
	temp.setAttackDamage(55);
	Bob = temp;

	/* Info */
	std::cout << "\n---------- ScavTrap Bob ----------" << std::endl;
	std::cout << "Hitpoints: " << Bob.getHitPoints() << " ";
	std::cout << "Energy: " << Bob.getEnergyPoints() << " ";
	std::cout << "Attack Damage: " << Bob.getAttackDamage() << " ";
	std::cout << "Status: Active" << std::endl;

	/* Test */
	std::cout << "\nStart attacking...\n" << std::endl;

	Bob.attack("Sharks");
	Bob.attack("Pirates");
	Bob.takeDamage(3);
	Bob.takeDamage(14);
	Bob.beRepaired(10);
	Bob.attack("Dragon");
	Bob.attack("Spirits");
	Bob.attack("Lions");
	Bob.attack("Kings");

	std::cout << "\nFights are over. Guarding time...\n" << std::endl;
	Bob.guardGate();
	std::cout << "\nGuareded too much...Enough!\n" << std::endl;
}