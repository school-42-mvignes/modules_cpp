/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/22 16:20:13 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/02 16:05:52 by mvignes          ###   ########.fr       */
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
	AForm*	ShrubberyPierre = Michel.makeForm("Shrubbery", "home Pierre");
	AForm*	ShrubberyPaul = Michel.makeForm("Shrubbery", "home Paul");
	AForm*	ShrubberyJacque = Michel.makeForm("Shrubbery", "home Jacque");
	AForm*	Robotomy = Michel.makeForm("Robotomy", "Bender");
	AForm*	PresidentialPardon = Michel.makeForm("PresidentialPardon", "Pardon");

	std::cout << BLUE << GRAS << SOULIGNER << "\nTest avec Pierre:\n"<< RESET;
	try
	{
		Pierre.signForm(*ShrubberyPierre);
		Pierre.executeForm(*ShrubberyPierre);
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
	}
	try
	{
		Pierre.signForm(*Robotomy);
		Pierre.executeForm(*Robotomy);
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
	}
	try
	{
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
		Paul.signForm(*ShrubberyPaul);
		Paul.executeForm(*ShrubberyPaul);
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
	}
	try
	{
		Paul.signForm(*Robotomy);
		Paul.executeForm(*Robotomy);
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
	}
	try
	{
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
		Jacque.signForm(*ShrubberyJacque);
		Jacque.executeForm(*ShrubberyJacque);
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
	}
	try
	{
		Jacque.signForm(*Robotomy);
		Jacque.executeForm(*Robotomy);
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
	}
	try
	{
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
