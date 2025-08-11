#pragma once
#include <vector>
#include "Transaction.h"

class TransactionService{
private:
	static std::vector<Transaction> transactions;
	double totalBudget;
public:
	TransactionService(double totalBudget);
	void addTransaction(Transaction t);
	static double totalConsume();
	void printTransactions();
	double remainingMoney();
	double transactionByCategory(TypeTransaction category);

};