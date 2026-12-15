#include "Bureaucrat.hpp"
#include "Intern.hpp"
#include <cstdlib>
#include <ctime>

int	main(void)
{
	std::srand(static_cast<unsigned int>(std::time(NULL)));

	Intern		someRandomIntern;
	Bureaucrat	boss("Boss", 1);

	std::cout << "=== 1. Crear y usar Robotomy Request ===" << std::endl;
	AForm*	rrf = someRandomIntern.makeForm("robotomy request", "Bender");
	if (rrf)
	{
		boss.signForm(*rrf);
		boss.executeForm(*rrf);
		delete rrf;
	}

	std::cout << "\n=== 2. Crear y usar Shrubbery Creation ===" << std::endl;
	AForm*	scf = someRandomIntern.makeForm("shrubbery creation", "home");
	if (scf)
	{
		boss.signForm(*scf);
		boss.executeForm(*scf);
		delete scf;
	}

	std::cout << "\n=== 3. Crear y usar Presidential Pardon ===" << std::endl;
	AForm*	ppf = someRandomIntern.makeForm("presidential pardon", "Ford Prefect");
	if (ppf)
	{
		boss.signForm(*ppf);
		boss.executeForm(*ppf);
		delete ppf;
	}

	std::cout << "\n=== 4. Nombre de formulario inexistente ===" << std::endl;
	AForm*	unknown = someRandomIntern.makeForm("coffee making", "Office");
	if (unknown)
		delete unknown;

	return (0);
}
