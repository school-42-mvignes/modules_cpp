/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/01 13:56:14 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/01 18:07:34 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm() : AForm()
{}

ShrubberyCreationForm::ShrubberyCreationForm(ShrubberyCreationForm const& copy) : AForm(copy)
{}

ShrubberyCreationForm&	ShrubberyCreationForm::operator=(ShrubberyCreationForm const& copy)
{
	AForm::operator=(copy);
	return (*this);
}

ShrubberyCreationForm::ShrubberyCreationForm(Bureaucrat const &target) : AForm("ShrubberyCreationForm", 145, 137)
{
	(void)target;
}

ShrubberyCreationForm::~ShrubberyCreationForm()
{}
