/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dreix <darosas-@student.42malaga.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/23 14:20:45 by dreix             #+#    #+#             */
/*   Updated: 2026/06/25 18:05:55 by dreix            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int	main(void)
{
	ClapTrap	robot("Mike");
	ScavTrap	dummy("Paco");
	
	robot.attack("Dummy");
	robot.attack("Target");
	robot.takeDamage(5);
	robot.beRepaired(3);
	robot.beRepaired(15);
	robot.takeDamage(20);
	robot.attack("Big Guy");
	robot.beRepaired(10);
	dummy.attack("Mike");
	dummy.attack("Target");
	dummy.takeDamage(5);
	dummy.beRepaired(3);
	dummy.beRepaired(15);
	dummy.takeDamage(100);
	dummy.attack("Big Guy");
	dummy.guardGate();
	return 0;
}
