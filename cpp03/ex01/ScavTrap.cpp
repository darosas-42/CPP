/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: darosas- <darosas-@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/24 17:03:20 by dreix             #+#    #+#             */
/*   Updated: 2026/09/03 17:41:44 by darosas-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

ScavTrap::ScavTrap() : ClapTrap()
{
	this->_hp = 100;
	this->_energy = 50;
	this->_attack = 20;
	std::cout << "ScavTrap '" << this->_name << "' has been created." << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap& other) : ClapTrap(other)
{
	std::cout << "ScavTrap copy constructor called." << std::endl;
	*this = other;
}

ScavTrap&	ScavTrap::operator=(const ScavTrap& other)
{
	std::cout << "ScavTrap copy assignment operator called." << std::endl;
	if (this != &other)
	{
		this->_name = other._name;
		this->_hp = other._hp;
		this->_energy = other._energy;
		this->_attack = other._attack;
	}
	return *this;
}

ScavTrap::~ScavTrap()
{
	std::cout << "ScavTrap '" << this->_name << "' has been destroyed." << std::endl;
}

ScavTrap::ScavTrap(std::string name) : ClapTrap(name)
{
	this->_hp = 100;
	this->_energy = 50;
	this->_attack = 20;
	std::cout << "ScavTrap '" << this->_name << "' has been created." << std::endl;
}

void	ScavTrap::attack(const std::string& target)
{
	if (this->_hp == 0 || this->_energy == 0)
	{
		if (this->_hp == 0)
			std::cout << "ScavTrap '" << this->_name << "' has no HP left." << std::endl;
		else
			std::cout << "ScavTrap '" << this->_name << "' has no energy left." << std::endl;
		return;
	}
	std::cout << "ScavTrap '" << this->_name << "' attacks '" << target <<"' causing "<< this->_attack <<" points of damage!" << std::endl;
	this->_energy--;
}

void	ScavTrap::beRepaired(unsigned int amount)
{
	if (this->_hp == 0 || this->_energy == 0)
	{
		if (this->_hp == 0)
			std::cout << "ScavTrap '" << this->_name << "' has no HP left." << std::endl;
		else
			std::cout << "ScavTrap '" << this->_name << "' has no energy left." << std::endl;
		return;
	}
	if ((this->_hp + amount) > 100)
	{
		this->_hp = 100;
		std::cout << "ScavTrap '" << this->_name << "' is repairing himself, healing " << amount << " HP! He is fully repaired now and has " << this->_hp << " HP total." << std::endl;
	}
	else
	{
		this->_hp += amount;
		std::cout << "ScavTrap '" << this->_name << "' is repairing himself, healing " << amount << " HP! He has now " << this->_hp << " HP total." << std::endl;
	}
	this->_energy--;
}

void	ScavTrap::takeDamage(unsigned int amount)
{
	if (this->_hp < amount)
		this->_hp = 0;
	else
		this->_hp -= amount;
	std::cout << "ScavTrap '" << this->_name << "' took " << amount << " points damage, he has now " << this->_hp << " HP left!" << std::endl;
}

void	ScavTrap::guardGate()
{
	if (this->_hp == 0)
	{
		std::cout << "ScavTrap '" << this->_name << "' is broken and can't guard the gate!" << std::endl;
		return;
	}
	std::cout << "ScavTrap '" << this->_name << "' is now in Gate keeper mode." << std::endl;
}
