/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dreix <darosas-@student.42malaga.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/23 14:20:45 by dreix             #+#    #+#             */
/*   Updated: 2026/06/26 14:44:34 by dreix            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int	main(void)
{
	ClapTrap	robot("Mike");
	ScavTrap	dummy("Paco");
	FragTrap	fragbot("Jose");
	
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
	fragbot.attack("Mike");
	fragbot.attack("Target");
	fragbot.takeDamage(5);
	fragbot.beRepaired(3);
	fragbot.beRepaired(15);
	fragbot.highFivesGuys();
	fragbot.takeDamage(100);
	fragbot.attack("Big Guy");
	fragbot.highFivesGuys();
	return 0;
}
