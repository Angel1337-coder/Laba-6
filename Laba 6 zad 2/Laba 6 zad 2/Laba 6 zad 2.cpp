class BankAccount
{
private:
    double balance = 0;

public:
    void deposit(double amount)
    {
        if (amount > 0)
            balance += amount;
    }

    void withdraw(double amount)
    {
        if (amount <= 0)
        {
            std::cout << "Некорректная сумма" << std::endl;
        }
        else if (amount > balance)
        {
            std::cout << "Недостаточно средств" << std::endl;
        }
        else
        {
            balance -= amount;
        }
    }

    double getBalance()
    {
        return balance;
    }
};