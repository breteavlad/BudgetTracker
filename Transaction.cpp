#include <string>
#include "Transaction.h"
#include <sstream>


	Transaction::Transaction(double value, TypeTransaction typeTransaction, std::string nameTransaction) {
		this->nameTransaction = nameTransaction;
		this->typeTransaction = typeTransaction;
		this->value = value;
	}
	double Transaction::getValue() {
		return this->value;
	}
	TypeTransaction Transaction::getTypeTransaction() {
		return this->typeTransaction;
	}
	std::string Transaction::getNameTransaction() {
		return this->nameTransaction;
	}
	void Transaction::setValue(double value) {
		this->value = value;
	}
	void Transaction::setTypeTransaction(TypeTransaction typeTransaction) {
		this->typeTransaction = typeTransaction;
	}
	void Transaction::setNameTransaction(std::string nameTransaction) {
		this->nameTransaction = nameTransaction;
	}
	std::string Transaction::toString() const{
		std::stringstream ss{};
		ss << (*this);
		return ss.str();
	}

	// Friend function to allow << operator
	 std::ostream& operator<<(std::ostream& os, const Transaction& t) {
		os << "Transaction(Name: " << t.nameTransaction
			<< ", Type: " << t.typeTransaction
			<< ", Value: " << t.value << ")";
		return os;
	}


