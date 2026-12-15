#ifndef FORM_HPP
# define FORM_HPP

# include <exception>
# include <iostream>
# include <string>

class Bureaucrat;

class Form
{
	private:
		const std::string	_name;
		bool				_signed;
		const int			_signGrade;
		const int			_execGrade;

		static const int	_maxGrade = 1;
		static const int	_minGrade = 150;

		void				checkGrade(int grade) const;

	public:
		Form();
		Form(const std::string& name, int signGrade, int execGrade);
		Form(const Form& other);
		Form&				operator=(const Form& other);
		~Form();

		const std::string&	getName() const;
		bool				getSigned() const;
		int					getSignGrade() const;
		int					getExecGrade() const;

		void				beSigned(const Bureaucrat& bureaucrat);

		class GradeTooHighException : public std::exception
		{
		public:
			virtual const char*	what() const throw();
		};

		class GradeTooLowException : public std::exception
		{
		public:
			virtual const char*	what() const throw();
		};
};

std::ostream&			operator<<(std::ostream& out, const Form& form);

#endif