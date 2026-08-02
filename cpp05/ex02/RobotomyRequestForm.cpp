/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/01 13:56:36 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/02 18:11:21 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RobotomyRequestForm.hpp"
#include <cstdlib>

/*----------CONSTRUTOR----------*/
RobotomyRequestForm::RobotomyRequestForm() : AForm()
{}

RobotomyRequestForm::RobotomyRequestForm(RobotomyRequestForm const& copy) : AForm(copy)
{}

RobotomyRequestForm&	RobotomyRequestForm::operator=(RobotomyRequestForm const& copy)
{
	AForm::operator=(copy);
	return (*this);
}

RobotomyRequestForm::RobotomyRequestForm(std::string const &target) : AForm("RobotomyRequestForm", 72, 45, target)
{}

RobotomyRequestForm::~RobotomyRequestForm()
{}

/*----------UTILS----------*/
void	RobotomyRequestForm::action() const
{
	std::cout << "* some drilling noises :\n";
	if (rand() % 2 == 0)
		std::cout << this->getTarget() << " has been robotomized successfully.\n";
	else
		std::cout << "Robotomy of " << this->getTarget() << " failed.\n";
}
