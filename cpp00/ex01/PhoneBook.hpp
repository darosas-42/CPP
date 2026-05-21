/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dreix <darosas-@student.42malaga.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 16:46:01 by dreix             #+#    #+#             */
/*   Updated: 2026/05/19 16:51:59 by dreix            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

# include "Contact.hpp"

class PhoneBook {
	private:
	Contact	_contacts[8];
	int		_index;
	int		_count;

	public:
	PhoneBook();
	~PhoneBook();
	void	addContact();
	void	searchContact() const;
};

#endif