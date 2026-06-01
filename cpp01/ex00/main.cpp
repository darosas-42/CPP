/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dreix <darosas-@student.42malaga.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/26 19:43:39 by dreix             #+#    #+#             */
/*   Updated: 2026/05/26 22:07:41 by dreix            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int	main(void)
{
	Zombie*	Jerry;

	Jerry = newZombie("Jose");
	Jerry->announce();
	randomChump("Pedro");
	delete Jerry;
	return 0;
}