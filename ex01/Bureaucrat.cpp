#include "Bureaucrat.hpp"
#include "Form.hpp"

Bureaucrat::Bureaucrat() : grade(150), name("Default")
{
	std::cout << "Default constructor called" << std::endl;
}
Bureaucrat::~Bureaucrat()
{
	std::cout << "Destructor called" << std::endl;
}

Bureaucrat::Bureaucrat(const std::string &nameParam, int gradeParam) : name(nameParam)
{
	std::cout << "Custom constructor called" << std::endl;
	if (gradeParam < MAX_GRADE)
		throw GradeTooHighException();
	else if (gradeParam > MIN_GRADE)
		throw GradeTooLowException();
	grade = gradeParam;
}

Bureaucrat::Bureaucrat(const Bureaucrat &obj) : grade(obj.grade), name(obj.name)
{
	std::cout << "Copy constructor called" << std::endl;
}
Bureaucrat &Bureaucrat::operator=(const Bureaucrat &obj)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &obj)
		grade = obj.grade;
	return *this;
}

void Bureaucrat::signForm(Form &form)
{
	try
	{
		form.beSigned(*this);
		std::cout << name << " signed " << form.getName() << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cout << name << " couldn't sign " << form.getName() << " because " << e.what();
	}
}

void Bureaucrat::incrementGrade(void)
{
	if (grade == MAX_GRADE)
		throw GradeTooHighException();
	grade--;
	std::cout << name << ", bureaucrat incremented to: " << grade << std::endl;
}

void Bureaucrat::decrementGrade(void)
{
	if (grade == MIN_GRADE)
		throw GradeTooLowException();
	grade++;
	std::cout << name << ", bureaucrat decremented to: " << grade << std::endl;
}

int Bureaucrat::getGrade(void) const
{
	return grade;
}

std::string Bureaucrat::getName(void) const
{
	return name;
}

const char *Bureaucrat::GradeTooHighException::what() const throw()
{
	return "Grade is too high!\n";
}

const char *Bureaucrat::GradeTooLowException::what() const throw()
{
	return "Grade is too low!\n";
}

std::ostream &operator<<(std::ostream &out, const Bureaucrat &obj)
{
	out << obj.getName() << ", bureaucrat grade " << obj.getGrade() << std::endl;
	return out;
}