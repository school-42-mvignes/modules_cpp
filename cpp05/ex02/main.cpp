/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/22 16:20:13 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/04 15:37:53 by mvignes          ###   ########.fr       */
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
	Bureaucrat	Jacques = Bureaucrat("Jacques", 2);
	std::cout << SOMBRE << Pierre << Paul << Jacques << RESET;
	Paul.incrementGrade();
	std::cout << SOMBRE << Paul << RESET;
	Jacques.decrementGrade();
	std::cout << SOMBRE << Jacques << RESET;


	AForm*	ShrubberyPierre = new ShrubberyCreationForm("home");
	AForm*	ShrubberyPaul = new ShrubberyCreationForm("home");
	AForm*	ShrubberyJacques = new ShrubberyCreationForm("home");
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

	std::cout << BLUE << GRAS << SOULIGNER << "\nTest avec Jacques:\n"<< RESET;
	try
	{
		// AForm*	ShrubberyJacques = new ShrubberyCreationForm("home");
		Jacques.signForm(*ShrubberyJacques);
		Jacques.executeForm(*ShrubberyJacques);
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
	}
	try
	{
		// AForm*	Robotomy = new RobotomyRequestForm("Bender");
		Jacques.signForm(*Robotomy);
		Jacques.executeForm(*Robotomy);
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
	}
	try
	{
		// AForm*	PresidentialPardon = new PresidentialPardonForm("Pardon");
		Jacques.signForm(*PresidentialPardon);
		Jacques.executeForm(*PresidentialPardon);
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
	}

	delete ShrubberyPierre;
	delete ShrubberyPaul;
	delete ShrubberyJacques;
	delete Robotomy;
	delete PresidentialPardon;
	return (0);
}
