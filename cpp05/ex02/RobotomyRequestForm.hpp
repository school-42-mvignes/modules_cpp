/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.hpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/01 13:56:30 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/01 22:57:01 by vignesmatth      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ROBOTOMYREQUESTFORM_HPP
# define ROBOTOMYREQUESTFORM_HPP

#include "AForm.hpp"

class RobotomyRequestForm : public AForm
{
public:
	RobotomyRequestForm();
	RobotomyRequestForm(RobotomyRequestForm const& copy);
	RobotomyRequestForm(std::string const &target);
	~RobotomyRequestForm();

	RobotomyRequestForm&	operator=(RobotomyRequestForm const& copy);
	void		action() const;
};

#endif
