/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/26 16:20:37 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/01 18:35:12 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"
#include "Bureaucrat.hpp"

/*----------CONSTRUTOR----------*/
AForm::AForm() : _Name("Random")
{
	this->_GradeToSigned = 150;
	this->_GradeToExecute = 150;
	this->_Signed = false;
}

AForm::AForm(std::string name, int grade_signed, int grade_exec) : _Name(name)
{
	if (grade_signed < 1)
		throw GradeTooHighException();
	else if (grade_signed > 150)
		throw GradeTooLowException();
	else
		this->_GradeToSigned = grade_signed;
	if (grade_exec < 1)
		throw GradeTooHighException();
	else if (grade_exec > 150)
		throw GradeTooLowException();
	else
		this->_GradeToExecute = grade_exec;
	this->_Signed = false;
}

AForm::AForm(const AForm& copy) : _Name(copy._Name)
{
	if (this != &copy)
		this->_GradeToExecute = copy._GradeToExecute;
	this->_GradeToSigned = copy._GradeToSigned;
	this->_Signed = copy._Signed;
}

AForm::~AForm()
{}

AForm&	AForm::operator=(const AForm& copy)
{
	if (this != &copy)
	{
		this->_GradeToExecute = copy._GradeToExecute;
		this->_GradeToSigned = copy._GradeToSigned;
	}
	this->_Signed = copy._Signed;
	return (*this);
}

/*----------UTILS----------*/
std::string	AForm::getName() const
{
	return (this->_Name);
}

int	AForm::getGradeToSigned() const
{
	return (this->_GradeToSigned);
}

int	AForm::getGradeToExecute() const
{
	return (this->_GradeToExecute);
}

bool	AForm::getToSigned() const
{
	return (this->_Signed);
}

void	AForm::beSigned(Bureaucrat const& bureaucrat)
{
	if (bureaucrat.getGrade() > this->getGradeToSigned())
		throw GradeTooLowException();
	else
		this->_Signed = true;
}

void	AForm::execute(Bureaucrat const& executor) const
{
	if (!this->getToSigned())
		throw FormNoSignedException();
	if (executor.getGrade() > this->getGradeToExecute())
		throw AForm::GradeTooLowException();
}

std::ostream&	operator<<(std::ostream& o, const AForm& value)
{
	o << value.getName() << ", Form grade " << value.getGradeToExecute() << ".\n";
	return (o);
}
