/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: darosas- <darosas-@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/26 14:38:00 by dreix             #+#    #+#             */
/*   Updated: 2026/09/03 17:49:13 by darosas-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

FragTrap::FragTrap() : ClapTrap()
{
	this->_hp = 100;
	this->_energy = 100;
	this->_attack = 30;
	std::cout << "FragTrap '" << this->_name << "' has been created." << std::endl;
}

FragTrap::FragTrap(const FragTrap& other) : ClapTrap(other)
{
	std::cout << "FragTrap copy constructor called." << std::endl;
	*this = other;
}

FragTrap&	FragTrap::operator=(const FragTrap& other)
{
	std::cout << "FragTrap copy assignment operator called." << std::endl;
	if (this != &other)
	{
		this->_name = other._name;
		this->_hp = other._hp;
		this->_energy = other._energy;
		this->_attack = other._attack;
	}
	return *this;
}

FragTrap::~FragTrap()
{
	std::cout << "FragTrap '" << this->_name << "' has been destroyed." << std::endl;
}

FragTrap::FragTrap(std::string name) : ClapTrap(name)
{
	this->_hp = 100;
	this->_energy = 100;
	this->_attack = 30;
	std::cout << "FragTrap '" << this->_name << "' has been created." << std::endl;
}

void	FragTrap::attack(const std::string& target)
{
	if (this->_hp == 0 || this->_energy == 0)
	{
		if (this->_hp == 0)
			std::cout << "FragTrap '" << this->_name << "' has no HP left." << std::endl;
		else
			std::cout << "FragTrap '" << this->_name << "' has no energy left." << std::endl;
		return;
	}
	std::cout << "FragTrap '" << this->_name << "' attacks '" << target <<"' causing "<< this->_attack <<" points of damage!" << std::endl;
	this->_energy--;
}

void	FragTrap::beRepaired(unsigned int amount)
{
	if (this->_hp == 0 || this->_energy == 0)
	{
		if (this->_hp == 0)
			std::cout << "FragTrap '" << this->_name << "' has no HP left." << std::endl;
		else
			std::cout << "FragTrap '" << this->_name << "' has no energy left." << std::endl;
		return;
	}
	if ((this->_hp + amount) > 100)
	{
		this->_hp = 100;
		std::cout << "FragTrap '" << this->_name << "' is repairing himself, healing " << amount << " HP! He is fully repaired now and has " << this->_hp << " HP total." << std::endl;
	}
	else
	{
		this->_hp += amount;
		std::cout << "FragTrap '" << this->_name << "' is repairing himself, healing " << amount << " HP! He has now " << this->_hp << " HP total." << std::endl;
	}
	this->_energy--;
}

void	FragTrap::takeDamage(unsigned int amount)
{
	if (this->_hp < amount)
		this->_hp = 0;
	else
		this->_hp -= amount;
	std::cout << "FragTrap '" << this->_name << "' took " << amount << " points damage, he has now " << this->_hp << " HP left!" << std::endl;
}

void	FragTrap::highFivesGuys(void)
{
	if (this->_hp == 0)
	{
		std::cout << "FragTrap '" << this->_name << "' is broken and can't high five the guys!" << std::endl;
		return;
	}
	std::cout << "FragTrap '" << this->_name << "' request to high five the guys." << std::endl;
}
