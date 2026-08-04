/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/26 16:20:37 by mvignes           #+#    #+#             */
/*   Updated: 2026/08/04 15:29:27 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"
#include "Bureaucrat.hpp"

/*----------CONSTRUTOR----------*/
AForm::AForm() :
	_Name("Random"),
	_GradeToSigned(150),
	_GradeToExecute(150),
	_target("Bob")
{
	this->_Signed = false;
}

AForm::AForm(std::string name, int grade_signed, int grade_exec, std::string const& target) :
	_Name(name),
	_GradeToSigned(AForm::verifGrade(grade_signed)),
	_GradeToExecute(AForm::verifGrade(grade_exec)),
	_target(target)
{
	this->_Signed = false;
}

AForm::AForm(const AForm& copy) :
	_Name(copy._Name),
	_GradeToSigned(AForm::verifGrade(copy._GradeToSigned)),
	_GradeToExecute(AForm::verifGrade(copy._GradeToExecute)),
	_target(copy._target)
{
	this->_Signed = copy._Signed;
}

AForm::~AForm()
{
	// delete this;
}

AForm&	AForm::operator=(const AForm& copy)
{
	this->_Signed = copy._Signed;
	return (*this);
}

/*----------UTILS----------*/
int	AForm::verifGrade(int grade)
{
	if (grade < 1)
		throw GradeTooHighException();
	else if (grade > 150)
		throw GradeTooLowException();
	else
		return (grade);
}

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

std::string	AForm::getTarget() const
{
	return (this->_target);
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
	this->action();
}

std::ostream&	operator<<(std::ostream& o, const AForm& value)
{
	o << value.getName() << ", is signed: " << value.getToSigned() << ", grade to sign: " << value.getGradeToSigned() << ", grade to execute: " << value.getGradeToExecute() << ".\n";
	return (o);
}

/*----------Exeception----------*/
const char* AForm::GradeTooHighException::what() const throw()
{
	return ("Grade too high.");
}

const char* AForm::GradeTooLowException::what() const throw()
{
	return ("Grade too low.");
}

const char* AForm::FormNoSignedException::what() const throw()
{
	return ("Form No Signed.");
}
