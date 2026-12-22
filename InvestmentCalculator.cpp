#include "InvestmentCalculator.h"

#include <cmath>
#include <iomanip>
#include <iostream>
#include <sstream>
#include <stdexcept>
#include <string>

namespace {
constexpr int MONTHS_PER_YEAR = 12;

std::string readLine() {
    std::string line;
    if (!std::getline(std::cin, line)) {
        throw std::runtime_error("Input closed.");
    }
    return line;
}

// Parse the whole line so entries such as "5abc" cannot pass as numbers.
template <typename Number>
Number readNumber(const std::string& t_prompt, bool t_allowZero = false) {
    while (true) {
        std::cout << t_prompt;
        std::istringstream input(readLine());
        Number value{};
        char extra{};
        if ((input >> value) && !(input >> extra) && std::isfinite(value)
            && (value > 0 || (t_allowZero && value == 0))) {
            return value;
        }
        std::cout << "Invalid entry. Please check the requested format.\n";
    }
}

bool tryAgain() {
    while (true) {
        std::cout << "\nTry another investment scenario? (y/n): ";
        std::string answer = readLine();
        if (answer == "y" || answer == "Y") return true;
        if (answer == "n" || answer == "N") return false;
        std::cout << "Please enter y or n.\n";
    }
}

std::string money(double t_amount) {
    std::ostringstream output;
    output << '$' << std::fixed << std::setprecision(2) << t_amount;
    return output.str();
}
} // namespace

void InvestmentCalculator::readScenario() {
    std::cout << "\nAirgead Banking | See how monthly deposits can change your savings account\n";
    m_initialInvestment = readNumber<double>("Initial investment ($, greater than 0): ");
    m_monthlyDeposit = readNumber<double>("Monthly deposit ($, greater than 0): ");
    m_annualPercent = readNumber<double>("Annual interest (%, 0 or higher): ", true);
    m_years = readNumber<int>("Number of years (positive whole number): ");
    std::cout << "\nInitial investment: " << money(m_initialInvestment)
              << "\nMonthly deposit: " << money(m_monthlyDeposit)
              << "\nAnnual interest: " << m_annualPercent << '%'
              << "\nNumber of years: " << m_years << "\nPress Enter to view reports.";
    readLine();
}

void InvestmentCalculator::printReport(double t_deposit) const {
    const double monthlyRate = m_annualPercent / 100.0 / MONTHS_PER_YEAR;
    double balance = m_initialInvestment;
    std::cout << "\n\nBalance and Interest "
              << (t_deposit == 0 ? "Without" : "With") << " Monthly Deposits\n"
              << std::setw(6) << "Year" << std::setw(22) << "Year-End Balance"
              << std::setw(26) << "Year-End Earned Interest" << '\n';

    for (int year = 0; year < m_years; ++year) {
        double annualInterest = 0.0;
        for (int month = 0; month < MONTHS_PER_YEAR; ++month) {
            // The deposit earns interest starting in the month it is made.
            const double total = balance + t_deposit;
            const double interest = total * monthlyRate;
            balance = total + interest;
            annualInterest += interest;
            if (!std::isfinite(balance)) {
                throw std::overflow_error("Balance exceeds the calculation range.");
            }
        }
        // Round only the displayed amounts, preserving precision for next year.
        std::cout << std::setw(6) << year + 1 << std::setw(22) << money(balance)
                  << std::setw(26) << money(annualInterest) << '\n';
    }
}

void InvestmentCalculator::run() {
    try {
        do {
            readScenario();
            try {
                printReport(0.0);
                printReport(m_monthlyDeposit);
            } catch (const std::overflow_error& error) {
                std::cout << error.what() << " Try a smaller investment, rate, or term.\n";
            }
        } while (tryAgain());
    } catch (const std::runtime_error& error) {
        std::cout << '\n' << error.what() << '\n';
    }
}
