#include <iostream>
#include <string>
using namespace std;

// Forward declaration
class Auditor;

// Main class with private data
class BankAccount
{
private:
    string accountHolder;
    double balance;
    string accountNumber;

public:
    // Public method to deposit
    void deposit(double amount)
    {
        balance += amount;
        cout << "Deposited: Rs. " << amount << endl;
    }

    // Public method to withdraw
    void withdraw(double amount)
    {
        if (amount <= balance)
        {
            balance -= amount;
            cout << "Withdrawn: Rs. " << amount << endl;
        }
        else
        {
            cout << "Insufficient balance!" << endl;
        }
    }

    // Public method to set account details
    void setAccountDetails(string name, double bal, string accNo)
    {
        accountHolder = name;
        balance = bal;
        accountNumber = accNo;
    }

    // Friend class declaration - Auditor can access private members
    friend class Auditor;
};

// Friend class - can access private members of BankAccount
class Auditor
{
public:
    // Function to audit and display private data
    void auditAccount(BankAccount &account)
    {
        cout << "\n===== AUDIT REPORT =====" << endl;
        cout << "Account Holder: " << account.accountHolder << endl;
        cout << "Account Number: " << account.accountNumber << endl;
        cout << "Current Balance: Rs. " << account.balance << endl;
        cout << "========================\n"
             << endl;
    }

    // Function to check balance (accessing private member)
    void checkBalance(BankAccount &account)
    {
        cout << "Balance for " << account.accountHolder << ": Rs. "
             << account.balance << endl;
    }
};

int main()
{
    // Create a bank account
    BankAccount myAccount;

    // Set account details using public method
    myAccount.setAccountDetails("Ali Ahmed", 50000, "ACC001");

    cout << "===== BANK ACCOUNT OPERATIONS =====" << endl;

    // Perform some transactions
    myAccount.deposit(5000);
    myAccount.withdraw(10000);
    myAccount.deposit(3000);

    // Create auditor object
    Auditor auditor;

    // Auditor can access private members through friend class
    auditor.auditAccount(myAccount);
    auditor.checkBalance(myAccount);

    return 0;
}
