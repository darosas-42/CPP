/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: darosas- <darosas-@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/01 17:55:29 by dreix             #+#    #+#             */
/*   Updated: 2026/09/04 20:47:04 by darosas-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

int main()
{
	Animal* zoo[300];
	Dog		doggo;
	Dog		tmp;
	/* Animal	example;
	Animal* myAnimal = new Animal(); */

	for (int i = 0; i < 300; i++)
	{
		if (i % 2 == 0)
			zoo[i] = new Dog();
		else
			zoo[i] = new Cat();
	}

	doggo.getBrain()->setIdea(0, "I want a bone");
	std::cout << doggo.getBrain()->getIdea(0) << std::endl;
	tmp = doggo;
	std::cout << tmp.getBrain()->getIdea(0) << std::endl;
	doggo.getBrain()->setIdea(0, "I am full now");
	std::cout << tmp.getBrain()->getIdea(0) << std::endl;
	
	std::cout << doggo.getBrain() << std::endl;
	std::cout << tmp.getBrain() << std::endl;
	
	for (int i = 0; i < 300; i++)
		zoo[i]->makeSound();
	for (int i = 0; i < 300; i++)
		delete zoo[i];
	
	return 0;
}
