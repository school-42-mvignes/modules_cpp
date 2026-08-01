/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.cpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/01 13:56:54 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/01 18:07:58 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm() : AForm()
{}

PresidentialPardonForm::PresidentialPardonForm(PresidentialPardonForm const& copy) : AForm(copy)
{}

PresidentialPardonForm&	PresidentialPardonForm::operator=(PresidentialPardonForm const& copy)
{
	AForm::operator=(copy);
	return (*this);
}

PresidentialPardonForm::PresidentialPardonForm(Bureaucrat const &target) : AForm("PresidentialPardonForm", 25, 5)
{
	(void)target;
}

PresidentialPardonForm::~PresidentialPardonForm()
{}
