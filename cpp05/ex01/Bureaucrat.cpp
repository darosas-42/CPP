#include "Bureaucrat.hpp"
#include "Form.hpp"

void	Bureaucrat::checkGrade(int grade) const
{
	if (grade < _maxGrade)
		throw GradeTooHighException();
	if (grade > _minGrade)
		throw GradeTooLowException();
}

Bureaucrat::Bureaucrat(void) : _name("Default"), _grade(_minGrade)
{
}

Bureaucrat::Bureaucrat(const std::string& name, int grade)
	: _name(name), _grade(grade)
{
	checkGrade(_grade);
}

Bureaucrat::Bureaucrat(const Bureaucrat& other) : _name(other._name), _grade(other._grade)
{
	checkGrade(_grade);
}

Bureaucrat&	Bureaucrat::operator=(const Bureaucrat& other)
{
	if (this != &other)
	{
		checkGrade(other._grade);
		this->_grade = other._grade;
	}
	return (*this);
}

Bureaucrat::~Bureaucrat(void)
{
}

const std::string&	Bureaucrat::getName(void) const
{
	return (this->_name);
}

int	Bureaucrat::getGrade(void) const
{
	return (this->_grade);
}

void	Bureaucrat::incrementGrade(void)
{
	checkGrade(this->_grade - 1);
	this->_grade -= 1;
}

void	Bureaucrat::decrementGrade(void)
{
	checkGrade(this->_grade + 1);
	this->_grade += 1;
}

void	Bureaucrat::signForm(Form& form) const
{
	try
	{
		form.beSigned(*this);
		std::cout << this->_name << " signed " << form.getName() << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cout << this->_name << " couldn't sign " << form.getName()
			<< " because " << e.what() << "." << std::endl;
	}
}

const char*	Bureaucrat::GradeTooHighException::what(void) const throw()
{
	return ("Bureaucrat grade is too high");
}

const char*	Bureaucrat::GradeTooLowException::what(void) const throw()
{
	return ("Bureaucrat grade is too low");
}

std::ostream&	operator<<(std::ostream& out, const Bureaucrat& bureaucrat)
{
	out << bureaucrat.getName() << ", bureaucrat grade " << bureaucrat.getGrade() << ".";
	return (out);
}