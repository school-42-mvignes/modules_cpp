/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/02 13:31:03 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/04 17:41:34 by mvignes          ###   ########.fr       */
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

/*----------Exeception----------*/
const char*	Intern::internGoneIntoABurnout::what() const throw()
{
	// traduction : Bravo, tu as donné une charge de travail beaucoup trop élevée et le stagiaire est parti en burn-out alors qu'il n'est pas payé, il veut te faire passer au prud'homme (c'est ça les stagiaires de la gens Z)
	return ("Congratulations, you gave the workload way too much and the intern went into burnout even though he doesn’t get paid; he wants to put you through the labor tribunal (that’s what people Z interns do).");
}

const char* Intern::threeFirstNameNoCorrect::what() const throw()
{
	return ("the 3 first name is no correct.");
}

const char* Intern::nameNoCorrectFormCreateForm::what() const throw()
{
	return ("There is no form under that name.");
}

const char* Intern::formNoCreate::what() const throw()
{
	return ("This form does not exist; the intern cannot create it.");
}
