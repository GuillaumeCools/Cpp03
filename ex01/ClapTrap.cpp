/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guillaumecools <guillaumecools@student.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/25 15:11:54 by guillaumeco       #+#    #+#             */
/*   Updated: 2024/11/27 13:01:46 by guillaumeco      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap() : name("Random"), hit_points(10), energy_points(10), attack_damage(10)
{
	std::cout << "Default constructor called" << std::endl;
}

ClapTrap::ClapTrap(std::string name) : name(name), hit_points(10), energy_points(10), attack_damage(0)
{
	std::cout << "ClapTrap constructor called" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap& other)
{
	std::cout << "Copy constructor called" << std::endl;
    name = other.name;
    hit_points = other.hit_points;
    energy_points = other.energy_points;
    attack_damage = other.attack_damage;
}

ClapTrap& ClapTrap::operator=(const ClapTrap& other)
{
    std::cout << "Copy assignement operator called" << std::endl;
    if (this != &other)
    {
        name = other.name;
        hit_points = other.hit_points;
        energy_points = other.energy_points;
        attack_damage = other.attack_damage;
    }

    return (*this);
}

void    ClapTrap::attack(const std::string& target)
{
	if (this->energy_points > 0 && this->hit_points > 0)
	{
		std::cout << "ClapTrap " << this->name << " attacks " << target << ", causing " << this->attack_damage << " points of damage!" << std::endl;
		--this->energy_points;
	}
	else if (this->energy_points == 0)
		std::cout << "ClapTrap " << this->name << " was not able to attack " << target << ", energy needed !" << std::endl;
	else
		std::cout << "ClapTrap " << this->name << " was not able to attack " << target << ", no hp left" << std::endl;
}

void	ClapTrap::takeDamage(unsigned int amount)
{
	if (this->hit_points > 0)
	{
		std::cout << "ClapTrap " << this->name << " took " << amount << " damages!" << std::endl;
		this->hit_points -= amount;
	}
	else
	{
		std::cout << "ClapTrap " << this->name << " is already dead!" << std::endl;
	}
}

void	ClapTrap::beRepaired(unsigned int amount)
{
	if (this->energy_points > 0 && this->hit_points > 0 && this->hit_points + amount <= 10)
	{
		std::cout << "ClapTrap " << this->name << " repaired itself " << amount << " hit points!" << std::endl;
		this->hit_points += amount;
		--this->energy_points;
	}
	else if (this->energy_points == 0)
		std::cout << "ClapTrap " << this->name << " can't repair itself because it need more energy!" << std::endl;
	else if (this->hit_points + amount > 10 )
		std::cout << "ClapTrap " << this->name << " is already full hp!" << std::endl;
	else
		std::cout << "ClapTrap " << this->name << " is already dead!" << std::endl;
}

void	ClapTrap::setAttackDamage(unsigned int damage)
{
	this->attack_damage = damage;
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


ClapTrap::~ClapTrap()
{
    std::cout << "Destructor called" << std::endl;
}