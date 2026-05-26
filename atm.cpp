#include "atm.h"
#include "admin.h"
#include <iostream>
#include <algorithm>
using namespace std;

ATM::ATM() : currentUser(nullptr) {
    initializeUsers();
}

ATM::~ATM() {
    for (User* user : users) {
        delete user;
    }
}

void ATM::initializeUsers() {
    // Add 2 Admin users
    addUser(new Admin("Admin One", "ADMIN001", "1111", 50000.0));
    addUser(new Admin("Admin Two", "ADMIN002", "2222", 50000.0));
    
    // Add Regular Users
    addUser(new User("John Doe", "ACC001", "1234", 5000.0));
    addUser(new User("Jane Smith", "ACC002", "5678", 8500.0));
    addUser(new User("Mike Johnson", "ACC003", "9012", 3200.0));
    addUser(new User("Sarah Williams", "ACC004", "3456", 12000.0));
    addUser(new User("David Brown", "ACC005", "7890", 4500.0));
}

void ATM::addUser(User* user) {
    users.push_back(user);
}

User* ATM::authenticateUser(string accountNumber, string pin) {
    for (User* user : users) {
        if (user->getAccountNumber() == accountNumber && user->getPin() == pin) {
            currentUser = user;
            return user;
        }
    }
    return nullptr;
}

void ATM::logout() {
    currentUser = nullptr;
}

bool ATM::deposit(double amount) {
    if (currentUser == nullptr || amount <= 0) {
        return false;
    }
    currentUser->setBalance(currentUser->getBalance() + amount);
    cout << "\nDeposit Successful!" << endl;
    cout << "Amount Deposited: $" << amount << endl;
    cout << "New Balance: $" << currentUser->getBalance() << endl;
    return true;
}

bool ATM::withdraw(double amount) {
    if (currentUser == nullptr || amount <= 0) {
        return false;
    }
    if (currentUser->getBalance() < amount) {
        cout << "\nInsufficient Balance!" << endl;
        cout << "Current Balance: $" << currentUser->getBalance() << endl;
        return false;
    }
    currentUser->setBalance(currentUser->getBalance() - amount);
    cout << "\nWithdrawal Successful!" << endl;
    cout << "Amount Withdrawn: $" << amount << endl;
    cout << "New Balance: $" << currentUser->getBalance() << endl;
    return true;
}

bool ATM::transfer(string recipientAccount, double amount) {
    if (currentUser == nullptr || amount <= 0) {
        return false;
    }
    
    User* recipient = findUserByAccount(recipientAccount);
    if (recipient == nullptr) {
        cout << "\nRecipient account not found!" << endl;
        return false;
    }
    
    if (currentUser->getBalance() < amount) {
        cout << "\nInsufficient Balance!" << endl;
        return false;
    }
    
    currentUser->setBalance(currentUser->getBalance() - amount);
    recipient->setBalance(recipient->getBalance() + amount);
    
    cout << "\nTransfer Successful!" << endl;
    cout << "Amount Transferred: $" << amount << endl;
    cout << "To Account: " << recipientAccount << endl;
    cout << "Your New Balance: $" << currentUser->getBalance() << endl;
    return true;
}

double ATM::checkBalance() {
    if (currentUser == nullptr) {
        return -1;
    }
    return currentUser->getBalance();
}

User* ATM::findUserByAccount(string accountNumber) {
    for (User* user : users) {
        if (user->getAccountNumber() == accountNumber) {
            return user;
        }
    }
    return nullptr;
}

// Admin Functions
void ATM::viewAllUsers() {
    if (currentUser == nullptr || !currentUser->getIsAdmin()) {
        cout << "\nAccess Denied! Admin only function." << endl;
        return;
    }
    
    cout << "\n======================= All Users =======================" << endl;
    cout << "Account Number  |  Name                |  Balance    |  Type" << endl;
    cout << "===========================================================" << endl;
    
    for (User* user : users) {
        printf("%-15s | %-20s | $%-10.2f | %s\n", 
               user->getAccountNumber().c_str(),
               user->getName().c_str(),
               user->getBalance(),
               user->getIsAdmin() ? "Admin" : "User");
    }
    cout << "==========================================================" << endl;
}

void ATM::deleteUser(string accountNumber) {
    if (currentUser == nullptr || !currentUser->getIsAdmin()) {
        cout << "\nAccess Denied! Admin only function." << endl;
        return;
    }
    
    auto it = find_if(users.begin(), users.end(), 
                     [accountNumber](User* u) { return u->getAccountNumber() == accountNumber; });
    
    if (it != users.end()) {
        delete *it;
        users.erase(it);
        cout << "\nUser deleted successfully!" << endl;
    } else {
        cout << "\nUser not found!" << endl;
    }
}

void ATM::updateUserPin(string accountNumber, string newPin) {
    if (currentUser == nullptr || !currentUser->getIsAdmin()) {
        cout << "\nAccess Denied! Admin only function." << endl;
        return;
    }
    
    User* user = findUserByAccount(accountNumber);
    if (user != nullptr) {
        user->setPin(newPin);
        cout << "\nPIN updated successfully!" << endl;
    } else {
        cout << "\nUser not found!" << endl;
    }
}

void ATM::resetUserBalance(string accountNumber, double newBalance) {
    if (currentUser == nullptr || !currentUser->getIsAdmin()) {
        cout << "\nAccess Denied! Admin only function." << endl;
        return;
    }
    
    User* user = findUserByAccount(accountNumber);
    if (user != nullptr) {
        user->setBalance(newBalance);
        cout << "\nBalance updated successfully!" << endl;
        cout << "New Balance: $" << newBalance << endl;
    } else {
        cout << "\nUser not found!" << endl;
    }
}
