	#pragma once

#include <string>
#include <iostream>
#include "Bureaucrat.hpp"

class Form {
	private:
		bool sign;
		const int signGrade;
		const int ExecGrade;
		const std::string name;

	public:
		class GradeTooHighException {
			public:
				virtual const char* what() const throw();
		};

		class GradeTooLowException {
			public:
				virtual const char *what() const throw();
		};

		void beSigned(const Bureaucrat& bureaucrat);

		bool getSign(void) const;
		int getSignGrade(void) const;
		int getExecGrade(void) const;
		std::string getName(void) const;
};

std::ostream& operator<<(const std::ostream& out, const Form& obj);