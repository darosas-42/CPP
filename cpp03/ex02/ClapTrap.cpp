/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: darosas- <darosas-@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/23 14:20:40 by dreix             #+#    #+#             */
/*   Updated: 2026/09/03 17:47:50 by darosas-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap() : _name("Default"), _hp(10), _energy(10), _attack(0)
{
	std::cout << "Claptrap '" << this->_name << "' has been created." << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap& other)
{
	std::cout << "ClapTrap copy constructor called." << std::endl;
	*this = other;
}

ClapTrap&	ClapTrap::operator=(const ClapTrap& other)
{
	std::cout << "ClapTrap copy assignment operator called." << std::endl;
	if (this != &other)
	{
		this->_name = other._name;
		this->_hp = other._hp;
		this->_energy = other._energy;
		this->_attack = other._attack;
	}
	return *this;
}

ClapTrap::~ClapTrap()
{
	std::cout << "Claptrap '" << this->_name << "' has been destroyed." << std::endl;
}

ClapTrap::ClapTrap(std::string name) : _name(name), _hp(10), _energy(10), _attack(0)
{
	std::cout << "Claptrap '" << this->_name << "' has been created." << std::endl;
}

void	ClapTrap::attack(const std::string& target)
{
	if (this->_hp == 0 || this->_energy == 0)
	{
		if (this->_hp == 0)
			std::cout << "ClapTrap '" << this->_name << "' has no HP left." << std::endl;
		else
			std::cout << "ClapTrap '" << this->_name << "' has no energy left." << std::endl;
		return;
	}
	std::cout << "ClapTrap '" << this->_name << "' attacks '" << target <<"' causing "<< this->_attack <<" points of damage!" << std::endl;
	this->_energy--;
}

void	ClapTrap::beRepaired(unsigned int amount)
{
	if (this->_hp == 0 || this->_energy == 0)
	{
		if (this->_hp == 0)
			std::cout << "ClapTrap '" << this->_name << "' has no HP left." << std::endl;
		else
			std::cout << "ClapTrap '" << this->_name << "' has no energy left." << std::endl;
		return;
	}
	if ((this->_hp + amount) > 10)
	{
		this->_hp = 10;
		std::cout << "ClapTrap '" << this->_name << "' is repairing himself, healing " << amount << " HP! He is fully repaired now and has " << this->_hp << " HP total." << std::endl;
	}
	else
	{
		this->_hp += amount;
		std::cout << "ClapTrap '" << this->_name << "' is repairing himself, healing " << amount << " HP! He has now " << this->_hp << " HP total." << std::endl;
	}
	this->_energy--;
}

void	ClapTrap::takeDamage(unsigned int amount)
{
	if (this->_hp < amount)
		this->_hp = 0;
	else
		this->_hp -= amount;
	std::cout << "ClapTrap '" << this->_name << "' took " << amount << " points damage, he has now " << this->_hp << " HP left!" << std::endl;
}
