#ifndef ROBOTOMYREQUESTFORM_HPP
# define ROBOTOMYREQUESTFORM_HPP

# include "AForm.hpp"
# include <cstdlib>
# include <string>

class RobotomyRequestForm : public AForm
{
	private:
		std::string			_target;

	protected:
		virtual void		executeAction(void) const;

	public:
		RobotomyRequestForm(void);
		RobotomyRequestForm(const std::string& target);
		RobotomyRequestForm(const RobotomyRequestForm& other);
		RobotomyRequestForm&	operator=(const RobotomyRequestForm& other);
		virtual ~RobotomyRequestForm(void);

		const std::string&	getTarget(void) const;
};

#endif