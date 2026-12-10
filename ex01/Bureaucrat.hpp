#pragma once

#include <string>
#include <iostream>
#include <exception>

class Bureaucrat
{
private:
	int grade;
	const std::string name;
	static const int MAX_GRADE = 1;
	static const int MIN_GRADE = 150;

public:
	Bureaucrat();
	~Bureaucrat();
	Bureaucrat(const Bureaucrat &obj);
	Bureaucrat &operator=(const Bureaucrat &obj);
	Bureaucrat(const std::string &name, int grade);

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

	void incrementGrade(void);
	void decrementGrade(void);

	int getGrade(void) const;
	std::string getName(void) const;
};

std::ostream &operator<<(std::ostream &out, const Bureaucrat &obj);