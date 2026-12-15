#include "Bureaucrat.hpp"
#include "Form.hpp"

int	main(void)
{
	std::cout << "=== 1. Creacion valida de Form ===" << std::endl;
	try
	{
		Form	defaultForm;
		Form	taxForm("Tax28B", 42, 10);

		std::cout << defaultForm << std::endl;
		std::cout << taxForm << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cerr << "Error inesperado: " << e.what() << std::endl;
	}

	std::cout << "\n=== 2. Rangos invalidos en Form ===" << std::endl;
	try
	{
		Form	invalidHigh("HighForm", 0, 50);
		std::cout << invalidHigh << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "Excepcion capturada: " << e.what() << std::endl;
	}

	try
	{
		Form	invalidLow("LowForm", 50, 151);
		std::cout << invalidLow << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "Excepcion capturada: " << e.what() << std::endl;
	}

	std::cout << "\n=== 3. Firma exitosa y firma rechazada ===" << std::endl;
	Bureaucrat	intern("Intern", 100);
	Bureaucrat	director("Director", 5);
	Form		contract("ContractA", 50, 20);

	std::cout << contract << std::endl;
	intern.signForm(contract);
	std::cout << contract << std::endl;

	director.signForm(contract);
	std::cout << contract << std::endl;

	std::cout << "\n=== 4. Copia y asignacion de Form ===" << std::endl;
	Form	copied(contract);
	Form	assigned;

	assigned = copied;
	std::cout << "Copia:    " << copied << std::endl;
	std::cout << "Asignado: " << assigned << std::endl;

	return (0);
}
