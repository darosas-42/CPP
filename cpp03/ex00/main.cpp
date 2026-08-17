/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dreix <darosas-@student.42malaga.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/23 14:20:45 by dreix             #+#    #+#             */
/*   Updated: 2026/06/24 16:49:50 by dreix            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int	main(void)
{
	ClapTrap	robot("Mike");
	
	robot.attack("Dummy");
	robot.attack("Target");
	robot.takeDamage(5);
	robot.beRepaired(3);
	robot.beRepaired(15);
	robot.takeDamage(20);
	robot.attack("Big Guy");
	robot.beRepaired(10);
	return 0;
}
