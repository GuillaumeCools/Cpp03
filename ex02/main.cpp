/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guillaumecools <guillaumecools@student.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/27 12:53:49 by guillaumeco       #+#    #+#             */
/*   Updated: 2024/11/27 13:04:22 by guillaumeco      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

int	main()
{
	FragTrap	temp("Bob");
	FragTrap	Bob("No name");

	/* Assignment check */
	temp.setEnergyPoints(8);
	Bob = temp;

	/* Info */
	std::cout << "\n---------- FragTrap Bob ----------" << std::endl;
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
	Bob.attack("Kings");

	Bob.highFivesGuys();

	std::cout << "\nFights are over...\n" << std::endl;
}