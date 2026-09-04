/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: darosas- <darosas-@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/01 19:27:45 by dreix             #+#    #+#             */
/*   Updated: 2026/09/04 20:32:53 by darosas-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"

Brain::Brain()
{
	for (int i = 0; i < 100; i++) {
		this->ideas[i] = "";
	}
	std::cout << "Brain created." << std::endl;
}

Brain::Brain(const Brain& other)
{
	*this = other;
	std::cout << "Brain copied." << std::endl;
}

Brain& Brain::operator=(const Brain& other)
{
	std::cout << "Brain assingnment operator called." << std::endl;
	if (this != &other)
	{
		for (int i = 0; i < 100; i++) {
			this->ideas[i] = other.ideas[i];
		}
	}
	return *this;
}

Brain::~Brain()
{
	std::cout << "Brain destroyed." << std::endl;
}

void	Brain::setIdea(int i, std::string const & str)
{
	if (i >= 0 && i < 100)
		this->ideas[i] = str;
	else
		std::cout << "Índice fuera de rango (0-99)" << std::endl;
}

std::string	Brain::getIdea(int i)
{
	if (i >= 0 && i < 100)
		return this->ideas[i];
	else
		return "Índice fuera de rango (0-99)";
}
