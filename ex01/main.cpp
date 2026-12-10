#include "Bureaucrat.hpp"
#include "Form.hpp"

// static void testValidCreation(void)
// {
//     std::cout << "--- 1. Valid Construction & Stream Overload ---" << std::endl;
//     try
//     {
//         Bureaucrat bob("Bob", 42);
//         std::cout << bob << std::endl;
//     }
//     catch (const std::exception &e)
//     {
//         std::cerr << "Unexpected exception: " << e.what() << std::endl;
//     }
// }

// static void testInvalidHighGrade(void)
// {
//     std::cout << "\n--- 2. Grade Too High on Construction (0 and -5) ---" << std::endl;
//     try
//     {
//         Bureaucrat alice("Alice", 0);
//         std::cout << alice << std::endl;
//     }
//     catch (const std::exception &e)
//     {
//         std::cerr << "Caught: " << e.what() << std::endl;
//     }

//     try
//     {
//         Bureaucrat negative("Negative", -5);
//         std::cout << negative << std::endl;
//     }
//     catch (const std::exception &e)
//     {
//         std::cerr << "Caught: " << e.what() << std::endl;
//     }
// }

// static void testInvalidLowGrade(void)
// {
//     std::cout << "\n--- 3. Grade Too Low on Construction (151) ---" << std::endl;
//     try
//     {
//         Bureaucrat charlie("Charlie", 151);
//         std::cout << charlie << std::endl;
//     }
//     catch (const std::exception &e)
//     {
//         std::cerr << "Caught: " << e.what() << std::endl;
//     }
// }

// static void testIncrementLimit(void)
// {
//     std::cout << "\n--- 4. Incrementing Past Limit (Grade 2 -> 1 -> Error) ---" << std::endl;
//     try
//     {
//         Bureaucrat diana("Diana", 2);
//         std::cout << diana << std::endl;
//         diana.incrementGrade();
//         std::cout << "After 1st increment: " << diana << std::endl;
//         diana.incrementGrade(); // Should throw GradeTooHighException
//         std::cout << "After 2nd increment: " << diana << std::endl;
//     }
//     catch (const std::exception &e)
//     {
//         std::cerr << "Caught: " << e.what() << std::endl;
//     }
// }

// static void testDecrementLimit(void)
// {
//     std::cout << "\n--- 5. Decrementing Past Limit (Grade 149 -> 150 -> Error) ---" << std::endl;
//     try
//     {
//         Bureaucrat evan("Evan", 149);
//         std::cout << evan << std::endl;
//         evan.decrementGrade();
//         std::cout << "After 1st decrement: " << evan << std::endl;
//         evan.decrementGrade(); // Should throw GradeTooLowException
//         std::cout << "After 2nd decrement: " << evan << std::endl;
//     }
//     catch (const std::exception &e)
//     {
//         std::cerr << "Caught: " << e.what() << std::endl;
//     }
// }

// static void testCanonicalForm(void)
// {
//     std::cout << "\n--- 6. Orthodox Canonical Form (Copy & Assignment) ---" << std::endl;
//     try
//     {
//         Bureaucrat original("Original", 10);
//         Bureaucrat copy(original);
//         Bureaucrat assigned("Assigned", 100);

//         assigned = original;
//         std::cout << "Original: " << original << std::endl;
//         std::cout << "Copy:     " << copy << std::endl;
//         std::cout << "Assigned: " << assigned << std::endl;
//     }
//     catch (const std::exception &e)
//     {
//         std::cerr << "Unexpected exception: " << e.what() << std::endl;
//     }
// }

int main(void)
{
    // testValidCreation();
    // testInvalidHighGrade();
    // testInvalidLowGrade();
    // testIncrementLimit();
    // testDecrementLimit();
    // testCanonicalForm();

    try
    {
        Form a(4, 2, "Google");
        Bureaucrat b;

        std::cout << a;

        a.beSigned(b);
        std::cout << a;
    }
    catch (const std::exception &e)
    {
        std::cout << e.what() << '\n';
    }

    return 0;
}