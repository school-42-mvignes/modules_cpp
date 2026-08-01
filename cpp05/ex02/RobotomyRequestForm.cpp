/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/01 13:56:36 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/01 18:07:48 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm() : AForm()
{}

RobotomyRequestForm::RobotomyRequestForm(RobotomyRequestForm const& copy) : AForm(copy)
{}

RobotomyRequestForm&	RobotomyRequestForm::operator=(RobotomyRequestForm const& copy)
{
	AForm::operator=(copy);
	return (*this);
}

RobotomyRequestForm::RobotomyRequestForm(Bureaucrat const &target) : AForm("RobotomyRequestForm", 72, 45)
{
	(void)target;
}

RobotomyRequestForm::~RobotomyRequestForm()
{}
