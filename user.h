#ifndef USER_H
#define USER_H

#include <string>
using namespace std;

class User {
protected:
    string name;
    string accountNumber;
    string pin;
    double balance;
    bool isAdmin;

public:
    User(string n, string acc, string p, double b, bool admin = false);
    
    virtual ~User() {}
    
    string getName() const { return name; }
    string getAccountNumber() const { return accountNumber; }
    string getPin() const { return pin; }
    double getBalance() const { return balance; }
    bool getIsAdmin() const { return isAdmin; }
    
    void setBalance(double b) { balance = b; }
    void setPin(string p) { pin = p; }
    
    virtual void displayInfo() const;
    virtual string getUserType() const { return "User"; }
};

#endif
