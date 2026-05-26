#ifndef ATM_H
#define ATM_H

#include <vector>
#include <string>
#include "user.h"

using namespace std;

class ATM {
private:
    vector<User*> users;
    User* currentUser;
    
public:
    ATM();
    ~ATM();
    
    void addUser(User* user);
    User* authenticateUser(string accountNumber, string pin);
    void logout();
    
    bool deposit(double amount);
    bool withdraw(double amount);
    bool transfer(string recipientAccount, double amount);
    double checkBalance();
    
    // Admin functions
    void viewAllUsers();
    void deleteUser(string accountNumber);
    void updateUserPin(string accountNumber, string newPin);
    void resetUserBalance(string accountNumber, double newBalance);
    
    User* getCurrentUser() { return currentUser; }
    User* findUserByAccount(string accountNumber);
    
private:
    void initializeUsers();
};

#endif
