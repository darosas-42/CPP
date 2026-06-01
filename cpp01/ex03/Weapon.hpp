/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dreix <darosas-@student.42malaga.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/27 18:35:16 by dreix             #+#    #+#             */
/*   Updated: 2026/05/28 14:25:43 by dreix            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef	WEAPON_HPP
# define WEAPON_HPP
# include <string>

class Weapon {
	private:
	std::string	_type;
	
	public:
	Weapon(std::string	type);
	~Weapon();
	
	const std::string&	getType();
	void				setType(std::string newType);
};

#endif
