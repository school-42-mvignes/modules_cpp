/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/02 13:31:16 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/02 15:26:51 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef INTERN_HPP
# define INTERN_HPP

#include <string>
#include "AForm.hpp"

class Intern
{
private:
	std::string		_nameForm[100];
	// AForm*			_tabForm;
	unsigned int	_nbForm;
	void			addNameForm(std::string nameForm, unsigned int index);
	AForm*			returnNewShrubbery(std::string target);
	AForm*			returnNewRobotomy(std::string target);
	AForm*			returnNewPresidentialPardon(std::string target);
public:
	Intern();
	Intern(std::string* nameForm, unsigned int nbForm);
	Intern(Intern const& copy);
	~Intern();
	
	Intern&	operator=(Intern const& copy);
	AForm*	makeForm(std::string nameForm, std::string target);

	class internGoneIntoABurnout : public std::exception
	{
	public:
		const char* what() const throw()
		{
			// traduction : Bravo, tu as donné une charge de travail beaucoup trop élevée et le stagiaire est parti en burn-out alors qu'il n'est pas payé, il veut te faire passer au prud'homme (c'est ça les stagiaires de la gens Z)
			return ("Congratulations, you gave the workload way too much and the intern went into burnout even though he doesn’t get paid; he wants to put you through the labor tribunal (that’s what people Z interns do).");
		}
	};

	class threeFirstNameNoCorrect : public std::exception
	{
	public:
		const char* what() const throw()
		{
			return ("the 3 first name is no correct.");
		}
	};

	class nameNoCorrectFormCreateForm : public std::exception
	{
	public:
		const char* what() const throw()
		{
			return ("There is no form under that name.");
		}
	};

	class formNoCreate : public std::exception
	{
	public:
		const char* what() const throw()
		{
			return ("This form does not exist; the intern cannot create it.");
		}
	};
};

#endif
