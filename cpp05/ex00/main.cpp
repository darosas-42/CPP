#include "Bureaucrat.hpp"

int	main(void)
{
	std::cout << "=== 1. Construccion valida e impresion ===" << std::endl;
	try
	{
		Bureaucrat	a;
		Bureaucrat	b("Alice", 1);
		Bureaucrat	c("Bob", 150);

		std::cout << a << std::endl;
		std::cout << b << std::endl;
		std::cout << c << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cerr << "Error inesperado: " << e.what() << std::endl;
	}

	std::cout << "\n=== 2. Rangos invalidos en constructor ===" << std::endl;
	try
	{
		Bureaucrat	tooHigh("TooHigh", 0);
		std::cout << tooHigh << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "Excepcion capturada: " << e.what() << std::endl;
	}

	try
	{
		Bureaucrat	tooLow("TooLow", 151);
		std::cout << tooLow << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << "Excepcion capturada: " << e.what() << std::endl;
	}

	std::cout << "\n=== 3. Incrementar y decrementar en limites ===" << std::endl;
	try
	{
		Bureaucrat	top("Top", 2);
		std::cout << top << std::endl;
		top.incrementGrade();
		std::cout << "Tras incrementar: " << top << std::endl;
		top.incrementGrade();
	}
	catch (const std::exception& e)
	{
		std::cout << "Excepcion al incrementar: " << e.what() << std::endl;
	}

	try
	{
		Bureaucrat	low("Low", 149);
		std::cout << low << std::endl;
		low.decrementGrade();
		std::cout << "Tras decrementar: " << low << std::endl;
		low.decrementGrade();
	}
	catch (const std::exception& e)
	{
		std::cout << "Excepcion al decrementar: " << e.what() << std::endl;
	}

	std::cout << "\n=== 4. Copia y asignacion ===" << std::endl;
	try
	{
		Bureaucrat	original("Charlie", 42);
		Bureaucrat	copy(original);
		Bureaucrat	assigned("Temp", 100);

		assigned = original;
		std::cout << "Original: " << original << std::endl;
		std::cout << "Copia:    " << copy << std::endl;
		std::cout << "Asignado: " << assigned << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cerr << "Error inesperado: " << e.what() << std::endl;
	}

	return (0);
}
