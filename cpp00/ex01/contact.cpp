/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dreix <darosas-@student.42malaga.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/18 19:30:06 by dreix             #+#    #+#             */
/*   Updated: 2026/05/21 14:34:32 by dreix            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"

Contact::Contact()
{

}

Contact::~Contact()
{

}

void	Contact::displayOne() const
{
	std::cout << "First name: " << this->_firstName << std::endl;
	std::cout << "Last name: " << this->_lastName << std::endl;
	std::cout << "Nickname: " << this->_nickname << std::endl;
	std::cout << "Number: " << this->_phoneNumber << std::endl;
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
	if (this->_nickname.length() > 10)
		std::cout << this->_nickname.substr(0, 9) << ".|";
	else
		std::cout << std::setw(10) << this->_nickname << "|";
	std::cout << std::endl;
}

void	Contact::fillContact()
{
	this->_firstName = "";
	this->_lastName = "";
	this->_nickname = "";
	this->_phoneNumber = "";
	this->_darkestSecret = "";

	while (this->_firstName.empty())
	{
		std::cout << "First name: ";
		std::getline(std::cin, this->_firstName);
	}
	while (this->_lastName.empty())
	{
		std::cout << "Last name: ";
		std::getline(std::cin, this->_lastName);
	}
	while (this->_nickname.empty())
	{
		std::cout << "Nickname: ";
		std::getline(std::cin, this->_nickname);
	}
	while (this->_phoneNumber.empty())
	{
		std::cout << "Number: ";
		std::getline(std::cin, this->_phoneNumber);
	}
	while (this->_darkestSecret.empty())
	{
		std::cout << "Darkest secret: ";
		std::getline(std::cin, this->_darkestSecret);
	}
}
