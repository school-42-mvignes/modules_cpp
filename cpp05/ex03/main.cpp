/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/22 16:20:13 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/02 18:04:44 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "Intern.hpp"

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


	Intern	Michel = Intern();
	AForm*	ShrubberyPierre = NULL;
	// ShrubberyPierre = Michel.makeForm("Shrubbery", "home Pierre");
	AForm*	ShrubberyPaul = NULL;
	// ShrubberyPaul = Michel.makeForm("Shrubbery", "home Paul");
	AForm*	ShrubberyJacque = NULL;
	// ShrubberyJacque = Michel.makeForm("Shrubbery", "home Jacque");
	AForm*	Robotomy = NULL;
	// Robotomy = Michel.makeForm("Robotomy", "Bender");
	AForm*	PresidentialPardon = NULL;
	// PresidentialPardon = Michel.makeForm("PresidentialPardon", "Pardon");

	std::cout << BLUE << GRAS << SOULIGNER << "\nTest avec Pierre:\n"<< RESET;
	try
	{
		ShrubberyPierre = Michel.makeForm("Shrubbery", "home Pierre");
		Pierre.signForm(*ShrubberyPierre);
		Pierre.executeForm(*ShrubberyPierre);
		delete ShrubberyPierre;
		ShrubberyPierre = NULL;
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
		delete ShrubberyPierre;
		ShrubberyPierre = NULL;
	}
	try
	{
		Robotomy = Michel.makeForm("Robotomy", "Bender");
		Pierre.signForm(*Robotomy);
		Pierre.executeForm(*Robotomy);
		delete Robotomy;
		Robotomy = NULL;
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
		delete Robotomy;
		Robotomy = NULL;
	}
	try
	{
		PresidentialPardon = Michel.makeForm("PresidentialPardon", "Pardon");
		Pierre.signForm(*PresidentialPardon);
		Pierre.executeForm(*PresidentialPardon);
		delete PresidentialPardon;
		PresidentialPardon = NULL;
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
		delete PresidentialPardon;
		PresidentialPardon = NULL;
	}

	std::cout << BLUE << GRAS << SOULIGNER << "\nTest avec Paul:\n"<< RESET;
	try
	{
		ShrubberyPaul = Michel.makeForm("Shrubbery", "home Paul");
		Paul.signForm(*ShrubberyPaul);
		Paul.executeForm(*ShrubberyPaul);
		delete ShrubberyPaul;
		ShrubberyPaul = NULL;
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
		delete ShrubberyPaul;
		ShrubberyPaul = NULL;
	}
	try
	{
		Robotomy = Michel.makeForm("Robotomy", "Bender");
		Paul.signForm(*Robotomy);
		Paul.executeForm(*Robotomy);
		delete Robotomy;
		Robotomy = NULL;
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
		delete Robotomy;
		Robotomy = NULL;
	}
	try
	{
		PresidentialPardon = Michel.makeForm("PresidentialPardon", "Pardon");
		Paul.signForm(*PresidentialPardon);
		Paul.executeForm(*PresidentialPardon);
		delete PresidentialPardon;
		PresidentialPardon = NULL;
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
		delete PresidentialPardon;
		PresidentialPardon = NULL;
	}

	std::cout << BLUE << GRAS << SOULIGNER << "\nTest avec Jacque:\n"<< RESET;
	try
	{
		ShrubberyJacque = Michel.makeForm("Shrubbery", "home Jacque");
		Jacque.signForm(*ShrubberyJacque);
		Jacque.executeForm(*ShrubberyJacque);
		delete ShrubberyJacque;
		ShrubberyJacque = NULL;
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
		delete ShrubberyJacque;
		ShrubberyJacque = NULL;
	}
	try
	{
		Robotomy = Michel.makeForm("Robotomy", "Bender");
		Jacque.signForm(*Robotomy);
		Jacque.executeForm(*Robotomy);
		delete Robotomy;
		Robotomy = NULL;
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
		delete Robotomy;
		Robotomy = NULL;
	}
	try
	{
		PresidentialPardon = Michel.makeForm("PresidentialPardon", "Pardon");
		Jacque.signForm(*PresidentialPardon);
		Jacque.executeForm(*PresidentialPardon);
		delete PresidentialPardon;
		PresidentialPardon = NULL;
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
		delete PresidentialPardon;
		PresidentialPardon = NULL;
	}

	delete ShrubberyPierre;
	delete ShrubberyPaul;
	delete ShrubberyJacque;
	delete Robotomy;
	delete PresidentialPardon;



	std::cout << BLUE << GRAS << SOULIGNER << "\n\n\nTest des erreurs avec les stagiaires:\n"<< RESET;
	AForm* testMichel = NULL;
	try
	{
		testMichel = Michel.makeForm("robotomy request", "Bender");
		
		if (testMichel)
			std::cout << "Form created successfully : " << testMichel->getName() << std::endl;
		delete testMichel;
		testMichel = NULL;
	}
	catch (const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
		delete testMichel;
		testMichel = NULL;
	}


	try
	{
		std::string	tabname[10] = {"oui"};
		Intern	Jose = Intern(tabname, 10);
	}
	catch (const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
	}

	
	try
	{
		std::string	tabname[101] = {"oui"};
		tabname[0] = "Shrubbery";
		tabname[1] = "Robotomy";
		tabname[2] = "PresidentialPardon";
		Intern	Jose = Intern(tabname, 101);
	}
	catch (const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
	}

	
	AForm*	Testing = NULL;
	try
	{
		std::string	tabname[50] = {"oui"};
		tabname[0] = "Shrubbery";
		tabname[1] = "Robotomy";
		tabname[2] = "PresidentialPardon";
		tabname[3] = "Testing";
		Intern	Jose = Intern(tabname, 50);
		Testing = Jose.makeForm("Testing", "Testing the fonction for intern");

		if (Testing)
			std::cout << "Form created successfully : " << Testing->getName() << std::endl;
		delete Testing;
		Testing = NULL;
	}
	catch (const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
		delete Testing;
		Testing = NULL;
	}


	return (0);
}
