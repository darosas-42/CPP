#include "AForm.hpp"
#include "Bureaucrat.hpp"

void	AForm::checkGrade(int grade) const
{
	if (grade < _maxGrade)
		throw GradeTooHighException();
	if (grade > _minGrade)
		throw GradeTooLowException();
}

AForm::AForm(void)
	: _name("DefaultForm"), _signed(false), _signGrade(_minGrade), _execGrade(_minGrade)
{
}

AForm::AForm(const std::string& name, int signGrade, int execGrade)
	: _name(name), _signed(false), _signGrade(signGrade), _execGrade(execGrade)
{
	checkGrade(this->_signGrade);
	checkGrade(this->_execGrade);
}

AForm::AForm(const AForm& other)
	: _name(other._name), _signed(other._signed),
	  _signGrade(other._signGrade), _execGrade(other._execGrade)
{
	checkGrade(this->_signGrade);
	checkGrade(this->_execGrade);
}

AForm&	AForm::operator=(const AForm& other)
{
	if (this != &other)
	{
		checkGrade(other._signGrade);
		checkGrade(other._execGrade);
		this->_signed = other._signed;
	}
	return (*this);
}

AForm::~AForm(void)
{
}

const std::string&	AForm::getName(void) const
{
	return (this->_name);
}

bool	AForm::getSigned(void) const
{
	return (this->_signed);
}

int	AForm::getSignGrade(void) const
{
	return (this->_signGrade);
}

int	AForm::getExecGrade(void) const
{
	return (this->_execGrade);
}

void	AForm::beSigned(const Bureaucrat& bureaucrat)
{
	if (bureaucrat.getGrade() > this->_signGrade)
		throw GradeTooLowException();
	this->_signed = true;
}

void	AForm::execute(const Bureaucrat& executor) const
{
	if (!this->_signed)
		throw FormNotSignedException();
	if (executor.getGrade() > this->_execGrade)
		throw GradeTooLowException();
	this->executeAction();
}

const char*	AForm::GradeTooHighException::what(void) const throw()
{
	return ("Form grade is too high");
}

const char*	AForm::GradeTooLowException::what(void) const throw()
{
	return ("Form grade is too low");
}

const char*	AForm::FormNotSignedException::what(void) const throw()
{
	return ("Form is not signed");
}

std::ostream&	operator<<(std::ostream& out, const AForm& form)
{
	out << "Form \"" << form.getName() << "\""
		<< " [signed: " << (form.getSigned() ? "yes" : "no")
		<< ", sign grade: " << form.getSignGrade()
		<< ", exec grade: " << form.getExecGrade() << "].";
	return (out);
}
