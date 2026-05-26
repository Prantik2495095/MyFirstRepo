#include "admin.h"
#include <iostream>
using namespace std;

Admin::Admin(string n, string acc, string p, double b)
    : User(n, acc, p, b, true) {}

void Admin::displayInfo() const {
    cout << "\n===== Admin Information =====" << endl;
    cout << "Name: " << name << endl;
    cout << "Account Number: " << accountNumber << endl;
    cout << "Balance: $" << balance << endl;
    cout << "Type: Admin" << endl;
    cout << "==============================" << endl;
}
