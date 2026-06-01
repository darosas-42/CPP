/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zombieHorde.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dreix <darosas-@student.42malaga.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/27 17:10:34 by dreix             #+#    #+#             */
/*   Updated: 2026/05/27 18:08:02 by dreix            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie*	zombieHorde(int N, std::string name)
{
	Zombie*	horde = new Zombie[N];
	int	i;

	if (N <= 0)
		return NULL;
	i = 0;
	while (i < N)
	{
		horde[i].setName(name);
		horde[i].announce();
		i++;
	}
	return (horde);
}
