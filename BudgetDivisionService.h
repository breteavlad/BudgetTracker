#pragma once
//let's say I want to use 60% of my savings on needs, then off the remaining budget, let's say X, I will use 25% on stocks, 25% on bonds, 20% on ETFs, 20% I will save, 
// 10% for emergency needs.   
class BudgetDivisionService {
private:
	double totalBudget;
	double dailyNeeds;
	double savings;
	double ETFs;
	double Stocks;
	double Bonds;
	double emergency;
	
public:
	BudgetDivisionService(double totalBudget);
	double getBudgetForInvestment();
	double getStocksVal();
	double getSavingsVal();
	double getBondsVal();
	double getEmergencyNeedsVal();
	void setDailyNeeds(double dailyNeeds);
	void setStocks(double stocks);
	void setETFs(double ETFs);
	void setSavings(double savings);
	void setBonds(double bonds);
	void setEmergencyNeeds(double emergency);
	double getEmergencyNeeds();
	double getStocks();
	double getSavings();
	double getBonds();
	double getETFs();
	double getDailyNeeds();
	double getETFsVal();

};