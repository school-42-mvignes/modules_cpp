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
#include "Form.hpp"

/* int	main()
{
	Bureaucrat	Pierre = Bureaucrat("Pierre", 42);
	Bureaucrat	Paul = Bureaucrat("Paul", 148);
	Bureaucrat	Jacques = Bureaucrat("Jacques", 2);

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
		std::cout << BLUE << GRAS << SOULIGNER << "Test Jacques:\n" << RESET;
		std::cout<< Jacques;
		Jacques.incrementGrade();
		std::cout<< Jacques;
		//Jacques.incrementGrade();

	}
	catch(const std::exception& e)
	{
		std::cerr << "Erreur: " << e.what() << '\n';
	}
} */

int	main()
{
	std::cout << BLUE << GRAS << SOULIGNER << "Test Valide:\n"<< RESET;
	// try
	// {
	Bureaucrat	Pierre = Bureaucrat("Pierre", 42);
	Bureaucrat	Paul = Bureaucrat("Paul", 148);
	Bureaucrat	Jacques = Bureaucrat("Jacques", 2);

	std::cout << Pierre << Paul << Jacques;
	Paul.incrementGrade();
	std::cout << Paul;

	Jacques.decrementGrade();
	std::cout << Jacques;
	// }
	// catch(const std::exception& e)
	// {
	// 	std::cerr << "Not error, it's valides" << e.what() << '\n';
	// }

	std::cout << BLUE << GRAS << SOULIGNER << "Test Erreur avec José:\n"<< RESET;
	try
	{
		Bureaucrat	José = Bureaucrat("José", 0);
		std::cout << José;
	}
	catch(const std::exception& e)
	{
		std::cerr << "Error waited: " << e.what() << '\n';
	}

	std::cout << BLUE << GRAS << SOULIGNER << "Test Erreur avec Marie:\n"<< RESET;
	try
	{
		Bureaucrat	Marie = Bureaucrat("Marie", 151);
		std::cout << Marie;
	}
	catch(const std::exception& e)
	{
		std::cerr << "Error waited: " << e.what() << '\n';
	}
	

	std::cout << BLUE << GRAS << SOULIGNER << "Test Erreur avec Top:\n"<< RESET;
	try
	{
		Bureaucrat	Top = Bureaucrat("Top", 1);
		Top.incrementGrade();
	}
	catch(const std::exception& e)
	{
		std::cerr << "Error waited: " << e.what() << '\n';
	}
	std::cout << BLUE << GRAS << SOULIGNER << "Test Erreur avec Bottom:\n"<< RESET;
	try
	{
		Bureaucrat	Bottom = Bureaucrat("Bottom", 150);
		Bottom.decrementGrade();
	}
	catch(const std::exception& e)
	{
		std::cerr << "Error waited: " << e.what() << '\n';
	}


	std::cout << BLUE << GRAS << SOULIGNER << "Test form avec pierre, paul, Jacques:\n"<< RESET;

	try
	{
		Form	Caces = Form("caces mini pelle", 50, 40);
		Pierre.signForm(Caces);
		Jacques.signForm(Caces);
		Paul.signForm(Caces);
	}
	catch(const std::exception& e)
	{
		std::cerr << "Error waited: " << e.what() << '\n';
	}
	return (0);
}