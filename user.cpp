#include "user.h"
#include <iostream>
using namespace std;

User::User(string n, string acc, string p, double b, bool admin)
    : name(n), accountNumber(acc), pin(p), balance(b), isAdmin(admin) {}

void User::displayInfo() const {
    cout << "\n===== User Information =====" << endl;
    cout << "Name: " << name << endl;
    cout << "Account Number: " << accountNumber << endl;
    cout << "Balance: $" << balance << endl;
    cout << "Type: " << (isAdmin ? "Admin" : "Regular User") << endl;
    cout << "============================" << endl;
}
