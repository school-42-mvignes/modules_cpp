/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/22 16:20:13 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/01 18:35:04 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

/* int	main()
{
	Bureaucrat	Pierre = Bureaucrat("Pierre", 42);
	Bureaucrat	Paul = Bureaucrat("Paul", 148);
	Bureaucrat	Jacque = Bureaucrat("Jacque", 2);

	try
	{
		std::cout << BLUE << GRAS << SOULIGNER << "Test Pierre:\n"<< RESET;
		std::cout << Pierre;
		//std::cout << BLUE << GRAS << SOULIGNER << "Test José:\n";
		//Bureaucrat	José = Bureaucrat("José", 0);
		std::cout << BLUE << GRAS << SOULIGNER << "Test Paul:\n"<< RESET;
		std::cout<< Paul;
		Paul.decrementGrade();
		std::cout<< Paul;
		Paul.decrementGrade();
		std::cout<< Paul;
		//Paul.decrementGrade();
		std::cout << BLUE << GRAS << SOULIGNER << "Test Jacque:\n" << RESET;
		std::cout<< Jacque;
		Jacque.incrementGrade();
		std::cout<< Jacque;
		//Jacque.incrementGrade();

	}
	catch(const std::exception& e)
	{
		std::cerr << "Erreur: " << e.what() << '\n';
	}
} */

int	main()
{
	std::cout << BLUE << GRAS << SOULIGNER << "Test Valide:\n"<< RESET;
	Bureaucrat	Pierre = Bureaucrat("Pierre", 48);
	Bureaucrat	Paul = Bureaucrat("Paul", 148);
	Bureaucrat	Jacque = Bureaucrat("Jacque", 2);
	std::cout << SOMBRE << Pierre << Paul << Jacque << RESET;
	Paul.incrementGrade();
	std::cout << SOMBRE << Paul << RESET;
	Jacque.decrementGrade();
	std::cout << SOMBRE << Jacque << RESET;

	std::cout << BLUE << GRAS << SOULIGNER << "\nTest avec Pierre:\n"<< RESET;
	try
	{
		AForm*	Shrubbery = new ShrubberyCreationForm(Pierre);
		Pierre.signForm(*Shrubbery);
		Pierre.executeForm(*Shrubbery);
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
	}
	try
	{
		AForm*	Shrubbery = new RobotomyRequestForm(Pierre);
		Pierre.signForm(*Shrubbery);
		Pierre.executeForm(*Shrubbery);
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
	}
	try
	{
		AForm*	Shrubbery = new PresidentialPardonForm(Pierre);
		Pierre.signForm(*Shrubbery);
		Pierre.executeForm(*Shrubbery);
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
	}

	std::cout << BLUE << GRAS << SOULIGNER << "\nTest avec Paul:\n"<< RESET;
	try
	{
		AForm*	Shrubbery = new ShrubberyCreationForm(Paul);
		Paul.signForm(*Shrubbery);
		Paul.executeForm(*Shrubbery);
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
	}
	try
	{
		AForm*	Shrubbery = new RobotomyRequestForm(Paul);
		Paul.signForm(*Shrubbery);
		Paul.executeForm(*Shrubbery);
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
	}
	try
	{
		AForm*	Shrubbery = new PresidentialPardonForm(Paul);
		Paul.signForm(*Shrubbery);
		Paul.executeForm(*Shrubbery);
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
	}

	std::cout << BLUE << GRAS << SOULIGNER << "\nTest avec Jacque:\n"<< RESET;
	try
	{
		AForm*	Shrubbery = new ShrubberyCreationForm(Jacque);
		Jacque.signForm(*Shrubbery);
		Jacque.executeForm(*Shrubbery);
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
	}
	try
	{
		AForm*	Shrubbery = new RobotomyRequestForm(Jacque);
		Jacque.signForm(*Shrubbery);
		Jacque.executeForm(*Shrubbery);
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
	}
	try
	{
		AForm*	Shrubbery = new PresidentialPardonForm(Jacque);
		Jacque.signForm(*Shrubbery);
		Jacque.executeForm(*Shrubbery);
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
	}
	return (0);
}