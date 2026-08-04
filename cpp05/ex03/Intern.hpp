/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/02 13:31:16 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/04 15:36:01 by mvignes          ###   ########.fr       */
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
		const char* what() const throw();
	};

	class threeFirstNameNoCorrect : public std::exception
	{
	public:
		const char* what() const throw();
	};

	class nameNoCorrectFormCreateForm : public std::exception
	{
	public:
		const char* what() const throw();
	};

	class formNoCreate : public std::exception
	{
	public:
		const char* what() const throw();
	};
};

#endif
