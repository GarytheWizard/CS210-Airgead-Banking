#ifndef AIRGEADBANKING_INVESTMENTCALCULATOR_H_
#define AIRGEADBANKING_INVESTMENTCALCULATOR_H_

class InvestmentCalculator {
public:
    void run();

private:
    double m_initialInvestment = 0.0;
    double m_monthlyDeposit = 0.0;
    double m_annualPercent = 0.0;
    int m_years = 0;

    void readScenario();
    void printReport(double t_deposit) const;
};

#endif // AIRGEADBANKING_INVESTMENTCALCULATOR_H_
