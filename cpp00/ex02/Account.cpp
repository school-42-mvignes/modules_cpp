/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Account.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/23 18:11:18 by mvignes           #+#    #+#             */
/*   Updated: 2026/06/02 15:22:44 by mvignes          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Account.hpp"
#include <iomanip>
#include <iostream>
#include <string>
#include <cstdlib>
#include <vector>
#include <algorithm>
#include <functional>
#include <ctime>


//////////////////////////////// Init

int	Account::_nbAccounts = 0;

int	Account::_totalAmount = 0;

int	Account::_totalNbDeposits = 0;

int	Account::_totalNbWithdrawals = 0;

Account::Account( int initial_deposit )
{
	_accountIndex = _nbAccounts;
	_amount = initial_deposit;
	_nbDeposits = 0;
	_nbWithdrawals = 0;
	_totalAmount += initial_deposit;
	_nbAccounts++;

	_displayTimestamp();
	std::cout << "index:" << _accountIndex << ";amount:" << _amount << ";created" << std::endl;
}

Account::~Account( void )
{
	_displayTimestamp();
	std::cout << "index:" << _accountIndex << ";amount:" << _amount << ";closed" << std::endl;
	_nbAccounts--;
}


////////////////////////////// get

int	Account::getNbAccounts( void )
{
	return (_nbAccounts);
}

int	Account::getTotalAmount( void )
{
	return (_totalAmount);
}

int	Account::getNbDeposits( void )
{
	return (_totalNbDeposits);
}

int	Account::getNbWithdrawals( void )
{
	return (_totalNbWithdrawals);
}

int		Account::checkAmount( void ) const
{
	return (_amount);
}


///////////////////////////// display

void	Account::displayAccountsInfos( void )
{
	_displayTimestamp();
	std::cout << "accounts:" << _nbAccounts << ";total:" << _totalAmount
	<< ";deposits:" << _totalNbDeposits << ";withdrawals:" << _totalNbWithdrawals
	<< std::endl;
}

void	Account::displayStatus( void ) const
{
	_displayTimestamp();
	std::cout << "index:" << _accountIndex << ";amount:" << _amount
	<< ";deposits:" << _nbDeposits << ";withdrawals:" << _nbWithdrawals
	<< std::endl;
}




void	Account::makeDeposit( int deposit )
{
	_nbDeposits++;
	_totalNbDeposits++;
	_displayTimestamp(); 
	std::cout << "index:" << _accountIndex << ";p_amount:" << _amount
	<< ";deposit:" << deposit << ";amount:" << _amount + deposit
	<< ";nb_deposits:" << _nbDeposits << std::endl;
	_amount += deposit;
	_totalAmount += deposit;
}

bool	Account::makeWithdrawal( int withdrawal )
{
	_displayTimestamp();
	if (checkAmount() && withdrawal <= _amount)
	{
		_nbWithdrawals++;
		_totalNbWithdrawals++;
		std::cout << "index:" << _accountIndex << ";p_amount:" << _amount
		<< ";withdrawal:" << withdrawal << ";amount:" << _amount - withdrawal
		<< ";nb_withdrawals:" << _nbWithdrawals << std::endl;
		_amount -= withdrawal;
		_totalAmount -= withdrawal;
		return (true);
	}
	else
	{
		std::cout << "index:" << _accountIndex << ";p_amount:" << _amount
		<< ";withdrawal:" << "refused" << std::endl;
		return (false);
	}
}




void	Account::_displayTimestamp( void )
{
	time_t 			t = time(0);
	// std::tm			*local_t = localtime(&t);

	char			test[20];
	std::strftime(test, sizeof(test), "[%Y%m%d_%H%M%S] ", std::localtime(&t));
	std::cout << test;
	// std::cout << std::put_time(std::localtime(&t), "[%Y%m%d_%h%m%s] ");
}

// fonction du fou pour rien
// void	Account::_displayTimestamp( void )
// {
// 	time_t t = time(0);

// 	int				years = 1970;
// 	int				month = 0;
// 	int				days = 0;
// 	int				hours = 0;
// 	int				minutes = 0;
// 	unsigned long	reste = t;
// 	while (reste > 31536000)
// 	{
// 		reste -= 31536000;
// 		years++;
// 	}
// 	while (reste > 2592000)
// 	{
// 		reste -= 2592000;
// 		month++;
// 	}	
// 	while (reste > 86400)
// 	{
// 		reste -= 86400;
// 		days++;
// 	}
// 	while (reste > 3600)
// 	{
// 		reste -= 3600;
// 		hours++;
// 	}
// 	while (reste > 60)
// 	{
// 		reste -= 60;
// 		minutes++;
// 	}
// 	std::cout << "[" << std::setw(4) << years <<
// 	std::setw(2) << month << std::setw(2) << days << "_" <<
// 	std::setw(2) << hours << std::setw(2) << minutes <<
// 	std::setw(2) << reste << "] ";
// }
