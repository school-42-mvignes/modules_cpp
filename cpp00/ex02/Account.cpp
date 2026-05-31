/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Account.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vignesmattheu <vignesmattheu@student.42    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/23 18:11:18 by mvignes           #+#    #+#             */
/*   Updated: 2026/05/30 11:39:56 by vignesmatth      ###   ########.fr       */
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

static int	Account::getNbAccounts( void )
{
	return (_nbAccounts);
}

static int	Account::getTotalAmount( void )
{
	return (_totalAmount);
}

static int	Account::getNbDeposits( void )
{
	return (_totalNbDeposits);
}

static int	Account::getNbWithdrawals( void )
{
	return (_totalNbWithdrawals);
}

static void	Account::displayAccountsInfos( void )
{
	
}

void	Account::Account( int initial_deposit )
{
	int	total = 0;
	int	nb = 0;
	for (int i = 0; initial_deposit[i]; i++)
	{
		_accountIndex = 0;
		_amount = initial_deposit[i];
		_nbDeposits = 0;
		_nbWithdrawals = 0;
		total += initial_deposit[i];
		nb++;
		// envoyer dans .log index:i;amount:_amout[i];created
	}
	_nbAccounts = nb;
	_totalAmount = total;
	_totalNbDeposits = 0;
	_totalNbWithdrawals = 0;
}

void	Account::~Account( void )
{
}

void	Account::makeDeposit( int deposit )
{
	// faire le deposits
	// envoyer dans log, index:_accountIndex;amount:_amount;deposits:nb_deposits
}

bool	Account::makeWithdrawal( int withdrawal )
{
	// faire le deposit (mais avant ca comprendre pourquoi certains son refuser et d'autre non)
	//exemple :
//[19920104_091532] index:0;p_amount:47;withdrawal:refused
//[19920104_091532] index:1;p_amount:819;withdrawal:34;amount:785;nb_withdrawals:1
}

int		Account::checkAmount( void ) const
{
	// fonction pas utiliser dans le main, surement utile pour une fonction pour a recoder
}

void	Account::displayStatus( void ) const
{
// [time] accounts:_nbAccounts;total:_totalAmount;deposits:_totalNbDeposits;withdrawals:_totalNbWithdrawals

//[time] index:accounts._index;amount:accounts._ammounts;deposits:accounts.nb_deposits;withdrawals:accounts.nb_withdrawals
}

