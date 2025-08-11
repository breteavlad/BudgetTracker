#include <iostream>
#include "Transaction.h"
#include "TransactionService.h"
#include "BudgetDivisionService.h"
#include "TypeTransaction.h"
#include <fstream>
#include "Util.h"

int main() {

	std::cout << "Hello World budget!" << std::endl;
	std::ifstream f("Transactions.txt");
	double income=500;
	TransactionService tS(income);
	BudgetDivisionService bDS(income);

	if (!f.is_open()) {
		std::cout << "The file wasn't open!" << std::endl;
	}
	std::string s;
	int skip1 = 1;
	while (std::getline(f, s)) {
		if (skip1 == 1) {
			skip1++;
			continue;
		}

		int no = stoi(s.substr(0,s.find(";")));
		s = s.substr(s.find(";")+1,s.length());
		std::cout << " new s: " << s << std::endl;
		std::string name = s.substr(0, s.find(";"));
		s = s.substr(s.find(";") + 1, s.length());
		std::string categoryStr = s.substr(0, s.find(";"));
		TypeTransaction category =  (stringToTypeTransaction(categoryStr));
		s = s.substr(s.find(";") + 1, s.length());
		double value = stod(s.substr(0, s.find(" ") | s.find(";")));
		Transaction t(value, category, name);
		tS.addTransaction(t);
		std::cout << "Line: " << no << " name: "<< name<< " category: " << category << " value: " << value<<std::endl;
	}

	
	double total=tS.totalConsume();
	std::cout << "Total amount of transactions: " << total << std::endl;
	std::cout << "Budget remained: " << tS.remainingMoney() << std::endl;
	
	bDS.setDailyNeeds(tS.totalConsume());
	double eTFinv = bDS.getETFsVal();
	
	double stocksInv = bDS.getStocksVal();
	double savingsInv = bDS.getSavingsVal();
	double emergencyInv = bDS.getEmergencyNeedsVal();
	double bondsInv = bDS.getBondsVal();
	double result=tS.transactionByCategory(FOOD);
	std::cout << "The investment put in ETF is: " << eTFinv << " in stocks: "<< stocksInv<<" in bonds: "<< bondsInv<< " in savings: " << savingsInv<< " in emergency: " << emergencyInv << std::endl;
	std::cout << "Result by category: " << result << std::endl;
}