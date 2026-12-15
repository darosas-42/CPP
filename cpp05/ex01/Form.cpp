#include "Form.hpp"
#include "Bureaucrat.hpp"

void	Form::checkGrade(int grade) const
{
	if (grade < _maxGrade)
		throw GradeTooHighException();
	if (grade > _minGrade)
		throw GradeTooLowException();
}

Form::Form(void): _name("DefaultForm"), _signed(false), _signGrade(_minGrade), _execGrade(_minGrade)
{
}

Form::Form(const std::string& name, int signGrade, int execGrade): _name(name), _signed(false), _signGrade(signGrade), _execGrade(execGrade)
{
	checkGrade(this->_signGrade);
	checkGrade(this->_execGrade);
}

Form::Form(const Form& other): _name(other._name), _signed(other._signed),
	  _signGrade(other._signGrade), _execGrade(other._execGrade)
{
	checkGrade(this->_signGrade);
	checkGrade(this->_execGrade);
}

Form&	Form::operator=(const Form& other)
{
	if (this != &other)
	{
		checkGrade(other._signGrade);
		checkGrade(other._execGrade);
		this->_signed = other._signed;
	}
	return (*this);
}

Form::~Form(void)
{
}

const std::string&	Form::getName(void) const
{
	return (this->_name);
}

bool	Form::getSigned(void) const
{
	return (this->_signed);
}

int	Form::getSignGrade(void) const
{
	return (this->_signGrade);
}

int	Form::getExecGrade(void) const
{
	return (this->_execGrade);
}

void	Form::beSigned(const Bureaucrat& bureaucrat)
{
	if (bureaucrat.getGrade() > this->_signGrade)
		throw GradeTooLowException();
	this->_signed = true;
}

const char*	Form::GradeTooHighException::what(void) const throw()
{
	return ("Form grade is too high");
}

const char*	Form::GradeTooLowException::what(void) const throw()
{
	return ("Form grade is too low");
}

std::ostream&	operator<<(std::ostream& out, const Form& form)
{
	out << "Form \"" << form.getName() << "\""
		<< " [signed: " << (form.getSigned() ? "yes" : "no")
		<< ", sign grade: " << form.getSignGrade()
		<< ", exec grade: " << form.getExecGrade() << "].";
	return (out);
}
