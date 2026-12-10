#pragma once

#include <string>
#include <iostream>
#include "Bureaucrat.hpp"

class Form
{
private:
	bool isSigned;
	const int signGrade;
	const int execGrade;
	const std::string name;
	static const int MAX_GRADE = 1;
	static const int MIN_GRADE = 150;

public:
	Form();
	~Form();
	Form(const Form &obj);
	Form &operator=(const Form &obj);
	Form(const int signGradeParam, const int execGradeParam, const std::string &nameParam);

	class GradeTooHighException : public std::exception
	{
	public:
		virtual const char *what() const throw();
	};

	class GradeTooLowException : public std::exception
	{
	public:
		virtual const char *what() const throw();
	};

	void beSigned(const Bureaucrat &bureaucrat);

	bool getIsSigned(void) const;
	int getSignGrade(void) const;
	int getExecGrade(void) const;
	std::string getName(void) const;
};

std::ostream &operator<<(std::ostream &out, const Form &obj);