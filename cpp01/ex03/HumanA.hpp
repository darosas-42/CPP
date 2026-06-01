/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dreix <darosas-@student.42malaga.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/27 18:35:32 by dreix             #+#    #+#             */
/*   Updated: 2026/05/28 15:07:06 by dreix            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANA_HPP
# define HUMANA_HPP
# include <string>
# include <iostream>
# include "Weapon.hpp"

class HumanA{
	private:
	std::string	_name;
	Weapon&		_weapon;

	public:
	HumanA(std::string name, Weapon& weapon);
	~HumanA();
	void	attack();
};

#endif