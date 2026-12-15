#include "Intern.hpp"

AForm*	Intern::createShrubbery(const std::string& target)
{
	return (new ShrubberyCreationForm(target));
}

AForm*	Intern::createRobotomy(const std::string& target)
{
	return (new RobotomyRequestForm(target));
}

AForm*	Intern::createPresidential(const std::string& target)
{
	return (new PresidentialPardonForm(target));
}

Intern::Intern(void)
{
}

Intern::Intern(const Intern& other)
{
	(void)other;
}

Intern&	Intern::operator=(const Intern& other)
{
	(void)other;
	return (*this);
}

Intern::~Intern(void)
{
}

AForm*	Intern::makeForm(const std::string& formName, const std::string& target) const
{
	typedef AForm*	(*FormCreator)(const std::string&);

	const std::string	names[3] = {
		"shrubbery creation",
		"robotomy request",
		"presidential pardon"
	};
	const FormCreator	creators[3] = {
		&Intern::createShrubbery,
		&Intern::createRobotomy,
		&Intern::createPresidential
	};

	for (int i = 0; i < 3; ++i)
	{
		if (formName == names[i])
		{
			AForm*	form = creators[i](target);
			std::cout << "Intern creates " << form->getName() << std::endl;
			return (form);
		}
	}
	std::cout << "Intern couldn't create form \"" << formName
		<< "\" because the form name does not exist." << std::endl;
	return (NULL);
}
