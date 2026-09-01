/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: darosas- <darosas-@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/21 14:17:15 by dreix             #+#    #+#             */
/*   Updated: 2026/08/31 15:13:56 by darosas-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

PhoneBook::PhoneBook()
{
	this->_index = 0;
	this->_count = 0;
}

PhoneBook::~PhoneBook(){}

void	PhoneBook::addContact()
{
	this->_contacts[this->_index].fillContact();
	this->_index = (this->_index + 1) % 8;
	if (this->_count < 8)
		this->_count++;
}

void	PhoneBook::searchContact() const
{
	std::string	input;
	int			i;

	if (this->_count == 0)
	{
		std::cout << "There are no contacts." << std::endl;
		return;
	}
	std::cout << std::setw(10) << "Index" << "|"
        	  << std::setw(10) << "First Name" << "|"
    		  << std::setw(10) << "Last Name" << "|"
        	  << std::setw(10) << "Nickname" << "|" << std::endl;
	i = 0;
	while (i < this->_count)
	{
		this->_contacts[i].displayAll(i);
		i++;
	}
	std::cout << "Index: ";
	std::getline(std::cin, input);
	if (std::cin.eof())
			exit(0);
	if (input.length() != 1 || input[0] < '0' || input[0] > '9')
	{
		std::cout << "Invalid input." << std::endl;
		return;
	}
	i = input[0] - '0';
	if (i < 0 || i >= this->_count)
	{
		std::cout << "Invalid index." << std::endl;
		return;
	}
	this->_contacts[i].displayOne();
	std::cout << "Enter a command (ADD, SEARCH, EXIT): " << std::endl;
}
