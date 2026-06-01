/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dreix <darosas-@student.42malaga.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/21 17:20:53 by dreix             #+#    #+#             */
/*   Updated: 2026/05/21 18:47:15 by dreix            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"
#include "Contact.hpp"

int	main(void)
{
	PhoneBook	agenda;
	std::string	input;
	
	std::cout << "Wellcome! Enter a command (ADD, SEARCH, EXIT): " << std::endl;
	while (1)
	{
		std::getline(std::cin, input);
		if (std::cin.eof())
			break;
		if (input == "ADD")
			agenda.addContact();
		else if (input == "SEARCH")
			agenda.searchContact();
		else if (input == "EXIT")
			break;
		else
			std::cout << "Enter a valid command!" << std::endl;
	}
	return (0);
}