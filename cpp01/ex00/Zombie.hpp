/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dreix <darosas-@student.42malaga.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/26 19:43:49 by dreix             #+#    #+#             */
/*   Updated: 2026/05/26 21:07:49 by dreix            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
# define ZOMBIE_HPP

# include <string>
# include <iostream>

class Zombie {
	private:
	std::string _name;

	public:
	Zombie(std::string name);
	~Zombie();

	void	announce(void);
};

void	randomChump(std::string name);
Zombie*	newZombie(std::string name);

#endif