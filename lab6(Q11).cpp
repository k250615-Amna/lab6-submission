#include <iostream>
using namespace std;

//access modifier home task
class BankAccount {
public:
    string accountHolder;
protected:
    double balance;
private:
    int accountNumber;

public:
    BankAccount() {
        accountHolder = "";
        balance = 0.0;
        accountNumber = 0;
    }

    void setAccountNumber(int num) { accountNumber = num; }
    int getAccountNumber() { return accountNumber; }

    void showAccount() {
        cout << "Account Holder: " << accountHolder 
             << ", Balance: " << balance
             << ", Account Number: " << accountNumber << endl;
    }
};


class SavingsAccount : private BankAccount {
public:
    void setSavingsDetails(string name, double bal, int accNum) {
        accountHolder = name;  
        balance = bal;          
        setAccountNumber(accNum); 
    }

    void showSavingsDetails() {
        cout << "Savings Account Holder: " << accountHolder 
             << ", Balance: " << balance
             << ", Account Number: " << getAccountNumber() << endl;
    }
};

int main() {
    SavingsAccount sa;
    sa.setSavingsDetails("Maleeha", 1500.50, 101);

    sa.showSavingsDetails();

    return 0;
}
