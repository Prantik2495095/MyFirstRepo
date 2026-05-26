#include <iostream>
#include <iomanip>
#include <string>
#include "atm.h"
using namespace std;

void displayMainMenu();
void displayUserMenu();
void displayAdminMenu();
void handleUserOperations(ATM& atm);
void handleAdminOperations(ATM& atm);

int main() {
    ATM atm;
    int choice;
    
    cout << "\n";
    cout << "╔════════════════════════════════════╗" << endl;
    cout << "║     Welcome to ATM Machine         ║" << endl;
    cout << "║   Multi-User Banking System        ║" << endl;
    cout << "╚════════════════════════════════════╝" << endl;
    
    while (true) {
        displayMainMenu();
        cin >> choice;
        
        if (choice == 1) {
            // Login
            string accountNumber, pin;
            cout << "\n===== Login =====" << endl;
            cout << "Enter Account Number: ";
            cin >> accountNumber;
            cout << "Enter PIN: ";
            cin >> pin;
            
            User* user = atm.authenticateUser(accountNumber, pin);
            if (user != nullptr) {
                cout << "\n✓ Login Successful!" << endl;
                cout << "Welcome, " << user->getName() << "!" << endl;
                
                if (user->getIsAdmin()) {
                    handleAdminOperations(atm);
                } else {
                    handleUserOperations(atm);
                }
                atm.logout();
            } else {
                cout << "\n✗ Invalid Account Number or PIN!" << endl;
            }
        } else if (choice == 2) {
            cout << "\n===== User Credentials =====" << endl;
            cout << "\n--- ADMINS ---" << endl;
            cout << "Admin 1: Account: ADMIN001 | PIN: 1111" << endl;
            cout << "Admin 2: Account: ADMIN002 | PIN: 2222" << endl;
            
            cout << "\n--- REGULAR USERS ---" << endl;
            cout << "John Doe:      Account: ACC001 | PIN: 1234 | Balance: $5000.00" << endl;
            cout << "Jane Smith:    Account: ACC002 | PIN: 5678 | Balance: $8500.00" << endl;
            cout << "Mike Johnson:  Account: ACC003 | PIN: 9012 | Balance: $3200.00" << endl;
            cout << "Sarah Williams: Account: ACC004 | PIN: 3456 | Balance: $12000.00" << endl;
            cout << "David Brown:   Account: ACC005 | PIN: 7890 | Balance: $4500.00" << endl;
            cout << "===========================" << endl;
        } else if (choice == 3) {
            cout << "\n╔════════════════════════════════════╗" << endl;
            cout << "║  Thank you for using ATM Machine!  ║" << endl;
            cout << "║        Goodbye!                    ║" << endl;
            cout << "╚════════════════════════════════════╝" << endl;
            break;
        } else {
            cout << "\n✗ Invalid Choice! Please try again." << endl;
        }
    }
    
    return 0;
}

void displayMainMenu() {
    cout << "\n╔════════════════════════════════════╗" << endl;
    cout << "║        Main Menu                   ║" << endl;
    cout << "║  1. Login                          ║" << endl;
    cout << "║  2. View User Credentials          ║" << endl;
    cout << "║  3. Exit                           ║" << endl;
    cout << "╚════════════════════════════════════╝" << endl;
    cout << "Enter your choice: ";
}

void displayUserMenu() {
    cout << "\n╔════════════════════════════════════╗" << endl;
    cout << "║        User Menu                   ║" << endl;
    cout << "║  1. Check Balance                  ║" << endl;
    cout << "║  2. Deposit Money                  ║" << endl;
    cout << "║  3. Withdraw Money                 ║" << endl;
    cout << "║  4. Transfer Money                 ║" << endl;
    cout << "║  5. View Account Info              ║" << endl;
    cout << "║  6. Change PIN                     ║" << endl;
    cout << "║  7. Logout                         ║" << endl;
    cout << "╚════════════════════════════════════╝" << endl;
    cout << "Enter your choice: ";
}

void displayAdminMenu() {
    cout << "\n╔════════════════════════════════════╗" << endl;
    cout << "║        Admin Menu                  ║" << endl;
    cout << "║  1. View All Users                 ║" << endl;
    cout << "║  2. Delete User                    ║" << endl;
    cout << "║  3. Update User PIN                ║" << endl;
    cout << "║  4. Reset User Balance             ║" << endl;
    cout << "║  5. User Operations                ║" << endl;
    cout << "║  6. Logout                         ║" << endl;
    cout << "╚════════════════════════════════════╝" << endl;
    cout << "Enter your choice: ";
}

void handleUserOperations(ATM& atm) {
    int choice;
    
    while (true) {
        displayUserMenu();
        cin >> choice;
        
        switch (choice) {
            case 1: {
                // Check Balance
                double balance = atm.checkBalance();
                cout << "\n===== Account Balance =====" << endl;
                cout << "Current Balance: $" << fixed << setprecision(2) << balance << endl;
                cout << "===========================" << endl;
                break;
            }
            case 2: {
                // Deposit
                double amount;
                cout << "\nEnter Amount to Deposit: $";
                cin >> amount;
                if (amount > 0) {
                    atm.deposit(amount);
                } else {
                    cout << "\n✗ Invalid amount!" << endl;
                }
                break;
            }
            case 3: {
                // Withdraw
                double amount;
                cout << "\nEnter Amount to Withdraw: $";
                cin >> amount;
                if (amount > 0) {
                    atm.withdraw(amount);
                } else {
                    cout << "\n✗ Invalid amount!" << endl;
                }
                break;
            }
            case 4: {
                // Transfer
                string recipient;
                double amount;
                cout << "\nEnter Recipient Account Number: ";
                cin >> recipient;
                cout << "Enter Amount to Transfer: $";
                cin >> amount;
                if (amount > 0) {
                    atm.transfer(recipient, amount);
                } else {
                    cout << "\n✗ Invalid amount!" << endl;
                }
                break;
            }
            case 5: {
                // View Account Info
                atm.getCurrentUser()->displayInfo();
                break;
            }
            case 6: {
                // Change PIN
                string newPin;
                cout << "\nEnter New PIN: ";
                cin >> newPin;
                if (newPin.length() == 4) {
                    atm.getCurrentUser()->setPin(newPin);
                    cout << "✓ PIN changed successfully!" << endl;
                } else {
                    cout << "✗ PIN must be 4 digits!" << endl;
                }
                break;
            }
            case 7: {
                // Logout
                cout << "\n✓ Logged out successfully. Returning to main menu..." << endl;
                return;
            }
            default:
                cout << "\n✗ Invalid Choice! Please try again." << endl;
        }
    }
}

void handleAdminOperations(ATM& atm) {
    int choice;
    
    while (true) {
        displayAdminMenu();
        cin >> choice;
        
        switch (choice) {
            case 1: {
                // View All Users
                atm.viewAllUsers();
                break;
            }
            case 2: {
                // Delete User
                string accountNumber;
                cout << "\nEnter Account Number to Delete: ";
                cin >> accountNumber;
                atm.deleteUser(accountNumber);
                break;
            }
            case 3: {
                // Update User PIN
                string accountNumber, newPin;
                cout << "\nEnter Account Number: ";
                cin >> accountNumber;
                cout << "Enter New PIN: ";
                cin >> newPin;
                atm.updateUserPin(accountNumber, newPin);
                break;
            }
            case 4: {
                // Reset User Balance
                string accountNumber;
                double newBalance;
                cout << "\nEnter Account Number: ";
                cin >> accountNumber;
                cout << "Enter New Balance: $";
                cin >> newBalance;
                atm.resetUserBalance(accountNumber, newBalance);
                break;
            }
            case 5: {
                // User Operations (perform regular user operations)
                handleUserOperations(atm);
                break;
            }
            case 6: {
                // Logout
                cout << "\n✓ Logged out successfully. Returning to main menu..." << endl;
                return;
            }
            default:
                cout << "\n✗ Invalid Choice! Please try again." << endl;
        }
    }
}
