#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <cstdlib>
#include <ctime>

int	main(void)
{
	std::srand(static_cast<unsigned int>(std::time(NULL)));

	Bureaucrat				low("Low", 150);
	Bureaucrat				mid("Mid", 40);
	Bureaucrat				chief("Chief", 1);

	ShrubberyCreationForm	shrub("garden");
	RobotomyRequestForm		robot("Bender");
	PresidentialPardonForm	pardon("Arthur Dent");

	std::cout << "=== 1. Ejecutar sin firmar ===" << std::endl;
	chief.executeForm(shrub);

	std::cout << "\n=== 2. Firmar y ejecutar Shrubbery ===" << std::endl;
	low.signForm(shrub);
	mid.signForm(shrub);
	mid.executeForm(shrub);

	std::cout << "\n=== 3. Robotomy (varios intentos) ===" << std::endl;
	chief.signForm(robot);
	for (int i = 0; i < 4; ++i)
		chief.executeForm(robot);

	std::cout << "\n=== 4. Presidential Pardon ===" << std::endl;
	mid.signForm(pardon);
	chief.signForm(pardon);
	mid.executeForm(pardon);
	chief.executeForm(pardon);

	return (0);
}
