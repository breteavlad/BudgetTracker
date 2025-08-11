#pragma once

#include "TypeTransaction.h"
#include <string>

class Transaction {

private:
	double value;
	TypeTransaction typeTransaction;
	std::string nameTransaction;

public:
	Transaction(double value, TypeTransaction typeTransaction, std::string nameTransaction);
	double getValue();
	TypeTransaction getTypeTransaction();
	std::string getNameTransaction();
	void setValue(double value);
	void setTypeTransaction(TypeTransaction typeTransaction);
	void setNameTransaction(std::string nameTransaction);
	std::string toString() const;
	friend std::ostream& operator<<(std::ostream& os, const Transaction& t) ;

};
