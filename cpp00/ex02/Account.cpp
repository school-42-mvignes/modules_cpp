/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Account.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mvignes <mvignes@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/23 18:11:18 by mvignes           #+#    #+#             */
/*   Updated: 2026/06/01 22:17:18 by mvignes          ###   ########.fr       */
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


// Init

int	Account::_nbAccounts = 0;

int	Account::_totalAmount = 0;

int	Account::_totalNbDeposits = 0;

int	Account::_totalNbWithdrawals = 0;

Account::Account( int initial_deposit )
{
	_accountIndex = _nbAccounts;
	_amount = initial_deposit;
	_nbDeposits = _nbDeposits;
	_nbWithdrawals = _nbWithdrawals;
	_totalAmount += initial_deposit;

	// _displayTimestamp() qui est la fonction pour le time dans les logs
	std::cout << "index:" << _accountIndex << "amount:" << _amount << ";creadted" << std::endl;
	// envoyer dans .log index:i;amount:_amout[i];created
}

Account::~Account( void )
{
	// _displayTimestamp() qui est la fonction pour le time dans les logs
	std::cout << "index:" << _accountIndex << "amount:" << _amount << ";closed" << std::endl;
}



// get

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







void	Account::displayAccountsInfos( void )
{
	// _displayTimestamp() qui est la fonction pour le time dans les logs
	std::cout << "accounts:" << _nbAccounts << "total:" << _totalAmount << "deposits" << _totalNbDeposits << "withdrawals" << _totalNbWithdrawals << std::endl;
}

void	Account::makeDeposit( int deposit )
{
	// _displayTimestamp() qui est la fonction pour le time dans les logs
	std::cout << "index:" << _accountIndex << "p_amount:" << _amount << "deposit:" << deposit << "amount:" << _amount + deposit << "nb_deposits:" << _nbDeposits << std::endl;
	_amount += deposit;
}

bool	Account::makeWithdrawal( int withdrawal )
{
	// _displayTimestamp() qui est la fonction pour le time dans les logs
	if (withdrawal <= _amount)
	{
		std::cout << "index:" << _accountIndex << "p_amount:" << _amount << "withdrawal:" << withdrawal << "amount:" << _amount - withdrawal << "nb_withdrawals:" << _nbWithdrawals << std::endl;
		_amount -= withdrawal;
	}
	else
		std::cout << "index:" << _accountIndex << "p_amount:" << _amount << "withdrawal:" << "refused" << std::endl;
}

int		Account::checkAmount( void ) const
{
	// fonction pas utiliser dans le main, surement utile pour une fonction pour a recoder
}

void	Account::displayStatus( void ) const
{
	// _displayTimestamp() qui est la fonction pour le time dans les logs
	std::cout << "index:" << _accountIndex << "amount:" << _amount << "deposits" << _nbDeposits << "withdrawals" << _nbWithdrawals << std::endl;
}


static void	_displayTimestamp( void )
{

}
