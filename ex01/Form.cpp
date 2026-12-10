#include "Form.hpp"

Form::Form() : isSigned(false),
							 signGrade(150),
							 execGrade(150),
							 name("Default")
{
	std::cout << "Default constructor called" << std::endl;
}

Form::~Form()
{
	std::cout << "Destructor called" << std::endl;
}

Form::Form(const Form &obj) : isSigned(false),
															signGrade(obj.signGrade),
															execGrade(obj.execGrade),
															name(obj.name)
{
	std::cout << "Copy constructor called" << std::endl;
}

Form &Form::operator=(const Form &obj)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &obj)
		isSigned = obj.isSigned;
	return *this;
}

Form::Form(const int signGradeParam, const int execGradeParam, const std::string &nameParam) : isSigned(false),
																																															 signGrade(signGradeParam),
																																															 execGrade(execGradeParam),
																																															 name(nameParam)
{
	std::cout << "Custom constructor called" << std::endl;

	if (signGradeParam < MAX_GRADE)
	{
		std::cout << "sign grade Param: ";
		throw GradeTooHighException();
	}
	else if (signGradeParam > MIN_GRADE)
	{
		std::cout << "sign grade Param: ";
		throw GradeTooLowException();
	}

	if (execGradeParam < MAX_GRADE)
	{
		std::cout << "exec grade Param: ";
		throw GradeTooHighException();
	}
	else if (execGradeParam > MIN_GRADE)
	{
		std::cout << "exec grade Param: ";
		throw GradeTooLowException();
	}
}

void Form::beSigned(const Bureaucrat &bureaucrat)
{
	if (bureaucrat.getGrade() > signGrade)
		throw GradeTooLowException();
	else
		isSigned = true;
}

const char *Form::GradeTooHighException::what() const throw()
{
	return "Form grade is too high!\n";
}

const char *Form::GradeTooLowException::what() const throw()
{
	return "Form grade is too low!\n";
}
std::ostream &operator<<(std::ostream &out, const Form &obj)
{
	out << "Form: " << obj.getName()
			<< "\nSigned: " << (obj.getIsSigned() ? "Yes" : "No")
			<< "\nGrade to sign: " << obj.getSignGrade()
			<< "\nGrade to execute: " << obj.getExecGrade() << std::endl;
	return out;
}

bool Form::getIsSigned(void) const
{
	return isSigned;
}
int Form::getSignGrade(void) const
{
	return signGrade;
}
int Form::getExecGrade(void) const
{
	return execGrade;
}
std::string Form::getName(void) const
{
	return name;
}