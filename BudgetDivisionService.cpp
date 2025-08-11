#include "BudgetDivisionService.h"
#include <iostream>

//let's say I want to use 60% of my savings on needs, then off the remaining budget, let's say X, I will use 25% on stocks, 25% on bonds, 20% on ETFs, 20% I will save, 
// 10% for emergency needs.   

BudgetDivisionService::BudgetDivisionService(double totalBudget) {
	this->totalBudget = totalBudget;
}


double BudgetDivisionService::getBudgetForInvestment() {
	return this->totalBudget - this->dailyNeeds;
}

void BudgetDivisionService::setDailyNeeds(double dailyNeeds) {
	this->dailyNeeds = dailyNeeds;
}
void BudgetDivisionService::setStocks(double stocks) {
	this->Stocks = stocks;
}
void BudgetDivisionService::setETFs(double ETFs) {
	this->ETFs = ETFs;
}
void BudgetDivisionService::setSavings(double savings) {
	this->savings = savings;
}
void BudgetDivisionService::setBonds(double bonds) {
	this->Bonds = bonds;
}
double BudgetDivisionService::getStocks() {
	return this->Stocks;
}
double BudgetDivisionService::getSavings() {
	return this->savings;
}
double BudgetDivisionService::getBonds() {
	return this->Bonds;
}
double BudgetDivisionService::getETFs() {
	return this->ETFs;
}
double BudgetDivisionService::getDailyNeeds() {
	return this->dailyNeeds;
}

void BudgetDivisionService::setEmergencyNeeds(double emergency) {
	this->emergency = emergency;
}

double BudgetDivisionService::getEmergencyNeeds() {
	return this->emergency;
}

//20%
double BudgetDivisionService::getSavingsVal() {
	return (20.0 / 100) * getBudgetForInvestment();
}
//25%
double BudgetDivisionService::getBondsVal() {
	return (25.0 / 100) * getBudgetForInvestment();
}

//20% of investment
double BudgetDivisionService::getETFsVal() {
	std::cout << "The budget for investment is: " << getBudgetForInvestment() << std::endl;
	return (20.0 / 100.0) * getBudgetForInvestment();
}
//25% stocks
double BudgetDivisionService::getStocksVal() {
	return (25.0 / 100) * getBudgetForInvestment();
}
//10%
double BudgetDivisionService::getEmergencyNeedsVal() {
	return (10.0 / 100) * getBudgetForInvestment();
}

