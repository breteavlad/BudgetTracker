#include <iostream>
#include "Transaction.h"
#include "TypeTransaction.h"
#include "TransactionService.h"
#include <vector>
#include <algorithm>

std::vector<Transaction> TransactionService:: transactions;

TransactionService::TransactionService(double totalBudget) {
	this->totalBudget = totalBudget;
}

	void TransactionService::addTransaction(Transaction t) {
		transactions.push_back(t);
	}
	double TransactionService::totalConsume() {
		std::cout << "Hello from totalCons " << std::endl;
		double totalConsume = 0;
		for (auto t : transactions) {
			std::cout <<"Value of the transaction: "<< t.toString() << std::endl;
			totalConsume += t.getValue();
		}
		return totalConsume;
	}
	void TransactionService::printTransactions() {
		std::cout << "The transactions are: " << std::endl;
		for (auto t : transactions) {
			std::cout << t.getNameTransaction() << std::endl;
		}
	}

	double TransactionService::remainingMoney() {
			double total;
			total = totalConsume();
			return totalBudget - total;
	}
	
	double TransactionService::transactionByCategory(TypeTransaction category) {
		std::vector<double> transformedDouble;
		std::vector<Transaction> filtered;

		std::copy_if(transactions.begin(), transactions.end(), std::back_inserter(filtered), [category](Transaction x) {return x.getTypeTransaction() == category;});
		std::transform(filtered.begin(),filtered.end(), std::back_inserter(transformedDouble), [](Transaction x) {return x.getValue(); });
		double sum = 0;
		for (double val : transformedDouble) {
			sum += val;
		}
		return sum;
		//return filtered;
	}
	

	
