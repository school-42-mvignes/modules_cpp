/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/22 16:20:13 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/02 15:07:42 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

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


	AForm*	ShrubberyPierre = new ShrubberyCreationForm("home");
	AForm*	ShrubberyPaul = new ShrubberyCreationForm("home");
	AForm*	ShrubberyJacque = new ShrubberyCreationForm("home");
	AForm*	Robotomy = new RobotomyRequestForm("Bender");
	AForm*	PresidentialPardon = new PresidentialPardonForm("Pardon");

	std::cout << BLUE << GRAS << SOULIGNER << "\nTest avec Pierre:\n"<< RESET;
	try
	{
		// AForm*	ShrubberyPierre = new ShrubberyCreationForm("home");
		Pierre.signForm(*ShrubberyPierre);
		Pierre.executeForm(*ShrubberyPierre);
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
	}
	try
	{
		// AForm*	Robotomy = new RobotomyRequestForm("Bender");
		Pierre.signForm(*Robotomy);
		Pierre.executeForm(*Robotomy);
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
	}
	try
	{
		// AForm*	PresidentialPardon = new PresidentialPardonForm("Pardon");
		Pierre.signForm(*PresidentialPardon);
		Pierre.executeForm(*PresidentialPardon);
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
	}

	std::cout << BLUE << GRAS << SOULIGNER << "\nTest avec Paul:\n"<< RESET;
	try
	{
		// AForm*	ShrubberyPaul = new ShrubberyCreationForm("home");
		Paul.signForm(*ShrubberyPaul);
		Paul.executeForm(*ShrubberyPaul);
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
	}
	try
	{
		// AForm*	Robotomy = new RobotomyRequestForm("Bender");
		Paul.signForm(*Robotomy);
		Paul.executeForm(*Robotomy);
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
	}
	try
	{
		// AForm*	PresidentialPardon = new PresidentialPardonForm("Pardon");
		Paul.signForm(*PresidentialPardon);
		Paul.executeForm(*PresidentialPardon);
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
	}

	std::cout << BLUE << GRAS << SOULIGNER << "\nTest avec Jacque:\n"<< RESET;
	try
	{
		// AForm*	ShrubberyJacque = new ShrubberyCreationForm("home");
		Jacque.signForm(*ShrubberyJacque);
		Jacque.executeForm(*ShrubberyJacque);
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
	}
	try
	{
		// AForm*	Robotomy = new RobotomyRequestForm("Bender");
		Jacque.signForm(*Robotomy);
		Jacque.executeForm(*Robotomy);
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
	}
	try
	{
		// AForm*	PresidentialPardon = new PresidentialPardonForm("Pardon");
		Jacque.signForm(*PresidentialPardon);
		Jacque.executeForm(*PresidentialPardon);
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
	}

	delete ShrubberyPierre;
	delete ShrubberyPaul;
	delete ShrubberyJacque;
	delete Robotomy;
	delete PresidentialPardon;
	return (0);
}
