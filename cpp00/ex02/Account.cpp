#include "Account.hpp"
#include <iostream>
#include <ctime>

int	Account :: _nbAccounts = 0;
int	Account :: _totalAmount = 0;
int	Account :: _totalNbDeposits = 0;
int	Account :: _totalNbWithdrawals = 0;

int	Account :: getNbAccounts( void )
{
	return(_nbAccounts);
}
int	Account :: getTotalAmount( void )
{
	return(_totalAmount);
}

int	Account :: getNbDeposits( void )
{
	return(_totalNbDeposits);
}

int	Account :: getNbWithdrawals( void )
{
	return(_totalNbWithdrawals);
}

void	Account :: displayAccountsInfos( void )
{
	std :: cout << "accounts:" << getNbAccounts() << ";total:" << getTotalAmount() << ";deposits:" << getNbDeposits() << ";withdrawals:" << getNbWithdrawals() << std :: endl;
}


Account :: Account( int initial_deposit )
{
	_accountIndex = _nbAccounts;
	_amount = initial_deposit;
	_nbDeposits = 0;
	_nbWithdrawals = 0;
	++_nbAccounts;
	_totalAmount += _amount;
	std :: cout << "index:" << _accountIndex << ";amount:" << _amount << ";created" << std :: endl;
}

Account :: ~Account( void )
{
	std :: cout << "index:" << _accountIndex << ";amount:" << _amount << ";closed" << std :: endl;
}


void	Account :: makeDeposit( int deposit )
{
	std :: cout << "index:" << _accountIndex << ";p_amount:" << _amount ;
	_amount += deposit;
	_nbDeposits ++;
	_totalNbDeposits++;
	std :: cout << ";deposit:" << deposit << ";amount:" << _amount << ";nb_deposits:" << _nbDeposits << std :: endl;
}

bool	Account :: makeWithdrawal( int withdrawal )
{
	std :: cout << "index:" << 1 << ";amount:" << 785 << ";deposits:" << 1 << ";withdrawals:" << 1 << std :: endl;
	_nbWithdrawals += withdrawal;
	_totalNbWithdrawals++;
	return false;
}

int		Account :: checkAmount( void ) const
{
	return 0;
}

void	Account :: displayStatus( void ) const
{
	std :: cout << "index:" << _accountIndex << ";amount:" << _amount << ";deposits:" << _nbDeposits << ";withdrawals:" << _nbWithdrawals << std :: endl;
}

void	Account :: _displayTimestamp( void )
{
	std :: time_t now = std :: time(NULL);
	char buf[16];

	

}
