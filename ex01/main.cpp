#include "Bureaucrat.hpp"
#include "Form.hpp"

static void testValidFormAndSigning(void)
{
	std::cout << "--- 1. Valid Form Construction & Successful Signing ---" << std::endl;
	try
	{
		Bureaucrat alice("Alice", 10);
		Form taxForm(20, 50, "Tax Return");

		std::cout << alice;
		std::cout << taxForm;

		alice.signForm(taxForm);
		std::cout << "\nAfter signing:\n" << taxForm;
	}
	catch (const std::exception &e)
	{
		std::cerr << "Unexpected exception: " << e.what() << std::endl;
	}
}

static void testInvalidFormGrades(void)
{
	std::cout << "\n--- 2. Invalid Form Grades on Construction ---" << std::endl;
	try
	{
		Form highSign(0, 50, "High Sign");
	}
	catch (const std::exception &e)
	{
		std::cerr << "Caught: " << e.what();
	}

	try
	{
		Form lowSign(151, 50, "Low Sign");
	}
	catch (const std::exception &e)
	{
		std::cerr << "Caught: " << e.what();
	}

	try
	{
		Form highExec(50, 0, "High Exec");
	}
	catch (const std::exception &e)
	{
		std::cerr << "Caught: " << e.what();
	}

	try
	{
		Form lowExec(50, 151, "Low Exec");
	}
	catch (const std::exception &e)
	{
		std::cerr << "Caught: " << e.what();
	}
}

static void testFailedSigning(void)
{
	std::cout << "\n--- 3. Bureaucrat Grade Too Low to Sign ---" << std::endl;
	try
	{
		Bureaucrat intern("Intern", 100);
		Form topSecret(5, 1, "Top Secret");

		intern.signForm(topSecret);
		std::cout << topSecret;
	}
	catch (const std::exception &e)
	{
		std::cerr << "Unexpected exception: " << e.what() << std::endl;
	}
}

static void testCanonicalFormCopy(void)
{
	std::cout << "\n--- 4. Orthodox Canonical Form (Signed State Preservation) ---" << std::endl;
	try
	{
		Bureaucrat boss("Boss", 1);
		Form original(10, 10, "Contract");

		boss.signForm(original);

		Form copyConstructed(original);
		Form copyAssigned;
		copyAssigned = original;

		std::cout << "Copy Constructed:\n" << copyConstructed;
		std::cout << "Copy Assigned:\n" << copyAssigned;
	}
	catch (const std::exception &e)
	{
		std::cerr << "Unexpected exception: " << e.what() << std::endl;
	}
}

int main(void)
{
	testValidFormAndSigning();
	testInvalidFormGrades();
	testFailedSigning();
	testCanonicalFormCopy();

	return 0;
}