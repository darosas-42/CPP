/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: darosas- <darosas-@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/18 19:30:06 by dreix             #+#    #+#             */
/*   Updated: 2026/08/31 16:01:57 by darosas-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"

Contact::Contact(){}

Contact::~Contact(){}

void	Contact::displayOne() const
{
	std::cout << "First name: " << this->_firstName << std::endl;
	std::cout << "Last name: " << this->_lastName << std::endl;
	std::cout << "Nickname: " << this->_nickName << std::endl;
	std::cout << "Phone number: +" << this->_phoneNumber << std::endl;
	std::cout << "Darkest secret: " << this->_darkestSecret << std::endl;
}

void	Contact::displayAll(int index) const
{
	std::cout << std::setw(10) << index << "|";
	if (this->_firstName.length() > 10)
		std::cout << this->_firstName.substr(0, 9) << ".|";
	else
		std::cout << std::setw(10) << this->_firstName << "|";
	if (this->_lastName.length() > 10)
		std::cout << this->_lastName.substr(0, 9) << ".|";
	else
		std::cout << std::setw(10) << this->_lastName << "|";
	if (this->_nickName.length() > 10)
		std::cout << this->_nickName.substr(0, 9) << ".|";
	else
		std::cout << std::setw(10) << this->_nickName << "|";
	std::cout << std::endl;
}

static bool validChar(const std::string& str)
{
	size_t			i;
	unsigned char 	c;

	i = 0;
	while (i < str.length())
	{
		c = static_cast<unsigned char>(str[i]);
		if (!std::isprint(c) || c > 127)
		{
			std::cout << "Invalid character." << std::endl;
			return false;
		}
		i++;
	}
	return true;
}

static bool allDigit(const std::string& str)
{
	size_t	i;

	if (str.empty())
		return false;
	i = 0;
	while (i < str.length())
	{
		if (!std::isdigit(static_cast<unsigned char>(str[i])))
		{
			std::cout << "Invalid input." << std::endl;
			return false;
		}
	i++;
	}
	return true;
}

void	Contact::fillContact()
{
	this->_firstName = "";
	this->_lastName = "";
	this->_nickName = "";
	this->_phoneNumber = "";
	this->_darkestSecret = "";

	while (this->_firstName.empty() || !validChar(_firstName))
	{
		std::cout << "First name: ";
		std::getline(std::cin, this->_firstName);
		if (std::cin.eof())
			exit(0);
	}
	while (this->_lastName.empty() || !validChar(_lastName))
	{
		std::cout << "Last name: ";
		std::getline(std::cin, this->_lastName);
		if (std::cin.eof())
			exit(0);
	}
	while (this->_nickName.empty() || !validChar(_nickName))
	{
		std::cout << "Nickname: ";
		std::getline(std::cin, this->_nickName);
		if (std::cin.eof())
			exit(0);
	}
	while (this->_phoneNumber.empty() || this->_phoneNumber.length() < 6 || this->_phoneNumber.length() > 15 || !allDigit(this->_phoneNumber))
	{
		std::cout << "Phone number(without +): ";
		std::getline(std::cin, this->_phoneNumber);
		if (std::cin.eof())
			exit(0);
	}
	while (this->_darkestSecret.empty())
	{
		std::cout << "Darkest secret: ";
		std::getline(std::cin, this->_darkestSecret);
		if (std::cin.eof())
			exit(0);
	}
	std::cout << "Registration complete!" << std::endl << "Enter a command (ADD, SEARCH, EXIT): " << std::endl;
}
