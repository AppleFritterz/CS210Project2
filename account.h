#ifndef ACCOUNT_H 
#define ACCOUNT_H

class Account {
    private:
        double m_investmentAmount;
        double m_interestRate;
        double m_monthlyDeposit;
        int m_length;

    public:
        // Constructor
        Account(double t_investmentAmount, double t_interestRate, double t_monthylDeposit, int t_length);

        // Settters
        void setBalance(double t_investmentAmount);
        void setRate(double t_interestRate);
        void setMonthlyDeposit(double t_monthlyDeposit);
        void setLength(int t_length);

        // Getters
        double getBalance();
        double getRate();
        double getMonthlyDeposit();
        int getLength();

        // Functions
        double compound();
};

#endif // ACCOUNT_H
