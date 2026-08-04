/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/02 13:31:03 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/03 00:27:39 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

/*----------CONSTRUTOR----------*/
Intern::Intern()
{
	this->_nameForm[0] = "Shrubbery";
	this->_nameForm[1] = "Robotomy";
	this->_nameForm[2] = "PresidentialPardon";
	this->_nbForm = 3;
}

Intern::Intern(std::string* nameForm, unsigned int nbForm)
{
	try
	{
		for (unsigned int i = 0; i < nbForm; i++)
			this->addNameForm(nameForm[i], i);
		this->_nbForm = nbForm;
	}
	catch(const std::exception& e)
	{
		std::cerr << RED << GRAS << "Error waited: " << RESET << RED << e.what() << RESET << '\n';
	}
}

Intern::Intern(Intern const& copy)
{
	if (this != &copy)
	{
		for (unsigned int i = 0; i < copy._nbForm; i++)
			this->addNameForm(copy._nameForm[i], i);
		this->_nbForm = copy._nbForm;
	}
}

Intern::~Intern()
{}

Intern&	Intern::operator=(Intern const& copy)
{
	if (this != &copy)
	{
		for (unsigned int i = 0; i < copy._nbForm; i++)
			this->addNameForm(copy._nameForm[i], i);
		this->_nbForm = copy._nbForm;
	}
	return (*this);
}

/*----------UTILS----------*/
void	Intern::addNameForm(std::string nameForm, unsigned int index)
{
	if (index > 99)
		throw Intern::internGoneIntoABurnout();
	this->_nameForm[index] = nameForm;
	if (index == 0)
		if (this->_nameForm[index] != "Shrubbery")
			throw Intern::threeFirstNameNoCorrect();
	if (index == 1)
		if (this->_nameForm[index] != "Robotomy")
			throw Intern::threeFirstNameNoCorrect();
	if (index == 2)
		if (this->_nameForm[index] != "PresidentialPardon")
			throw Intern::threeFirstNameNoCorrect();
}

AForm*	Intern::returnNewShrubbery(std::string target)
{
	AForm*	value = new ShrubberyCreationForm(target);
	return (value);
}

AForm*	Intern::returnNewRobotomy(std::string target)
{
	AForm*	value = new RobotomyRequestForm(target);
	return (value);
}

AForm*	Intern::returnNewPresidentialPardon(std::string target)
{
	AForm*	value = new PresidentialPardonForm(target);
	return (value);
}


AForm*	Intern::makeForm(std::string nameForm, std::string target)
{
	AForm*	(Intern::*fonction[])(std::string) = {&Intern::returnNewShrubbery, &Intern::returnNewRobotomy, &Intern::returnNewPresidentialPardon};
	for (size_t i = 0; i < this->_nbForm; i++)
	{
		if (i < 3 && nameForm == this->_nameForm[i])
		{
			std::cout << GRAS << "Intern creates " << nameForm << RESET << '\n';
			return ((this->*fonction[i])(target));
		}
		if (i > 2 && nameForm == this->_nameForm[i])
			throw Intern::formNoCreate();
	}
	throw Intern::nameNoCorrectFormCreateForm();
}
