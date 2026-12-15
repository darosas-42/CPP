#ifndef INTERN_HPP
# define INTERN_HPP

# include "AForm.hpp"
# include "PresidentialPardonForm.hpp"
# include "RobotomyRequestForm.hpp"
# include "ShrubberyCreationForm.hpp"
# include <iostream>
# include <string>

class Intern
{
private:
	static AForm*	createShrubbery(const std::string& target);
	static AForm*	createRobotomy(const std::string& target);
	static AForm*	createPresidential(const std::string& target);

public:
	Intern(void);
	Intern(const Intern& other);
	Intern&			operator=(const Intern& other);
	~Intern(void);

	AForm*			makeForm(const std::string& formName, const std::string& target) const;
};

#endif