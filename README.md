# ATM Machine - Multi-User Banking System

A complete, fully functional ATM machine project built in C++ with multi-user support, admin privileges, and comprehensive banking operations.

## 📋 Features

### For Regular Users
- **Check Balance** - View current account balance
- **Deposit Money** - Add funds to account
- **Withdraw Money** - Withdraw cash from account
- **Transfer Money** - Transfer funds to another user's account
- **View Account Info** - Display full account details
- **Change PIN** - Securely change your PIN

### For Admins
- **View All Users** - See all accounts and balances
- **Delete User** - Remove user accounts from the system
- **Update User PIN** - Reset user passwords
- **Reset User Balance** - Modify account balances
- **User Operations** - Perform regular user operations

## 👥 Pre-configured Users

### Admin Accounts (2 Admins)
| Name | Account Number | PIN | Initial Balance |
|------|-----------------|-----|-----------------|
| Admin One | ADMIN001 | 1111 | $50,000.00 |
| Admin Two | ADMIN002 | 2222 | $50,000.00 |

### Regular User Accounts (5 Users)
| Name | Account Number | PIN | Initial Balance |
|------|-----------------|-----|-----------------|
| John Doe | ACC001 | 1234 | $5,000.00 |
| Jane Smith | ACC002 | 5678 | $8,500.00 |
| Mike Johnson | ACC003 | 9012 | $3,200.00 |
| Sarah Williams | ACC004 | 3456 | $12,000.00 |
| David Brown | ACC005 | 7890 | $4,500.00 |

## 🏗️ Project Structure

```
MyFirstRepo/
├── main.cpp         # Main program with UI and menu system
├── user.h          # User class header
├── user.cpp        # User class implementation
├── admin.h         # Admin class header
├── admin.cpp       # Admin class implementation
├── atm.h           # ATM system header
├── atm.cpp         # ATM system implementation
├── Makefile        # Build configuration
└── README.md       # This file
```

## 🔧 Compilation & Execution

### Requirements
- GCC/G++ compiler with C++11 support
- Linux/Unix environment (or Windows with WSL)

### Compile the Project
```bash
make          # Compile using Makefile
# or manually:
g++ -std=c++11 -o atm_machine main.cpp user.cpp admin.cpp atm.cpp
```

### Run the Program
```bash
make run      # Run using Makefile
# or:
./atm_machine
```

### Clean Build Files
```bash
make clean    # Remove object files and executable
make rebuild  # Clean and recompile
```

## 📖 How to Use

1. **Start the Program**
   ```bash
   ./atm_machine
   ```

2. **Main Menu Options**
   - Press `1` to Login with your account number and PIN
   - Press `2` to view all available user credentials
   - Press `3` to Exit the program

3. **After Login (Regular User)**
   - Access banking operations through the user menu
   - Choose operations like deposit, withdraw, or transfer
   - Change your PIN anytime
   - Logout to return to main menu

4. **After Login (Admin)**
   - Access admin operations for user management
   - View all users and their balances
   - Manage user accounts (delete, update PIN, reset balance)
   - Also perform regular user operations

## 🔐 Security Features

- PIN-based authentication
- Account number verification
- Admin-only access control for sensitive operations
- Balance validation before transactions
- Logout functionality to maintain security

## 💻 Class Hierarchy

```
User (Base Class)
├── name: string
├── accountNumber: string
├── pin: string
├── balance: double
└── isAdmin: bool
    │
    └── Admin (Derived Class)
        └── Additional admin privileges
```

## 📝 Example Operations

### Deposit Example
```
1. Login with ACC001 / 1234
2. Select "Deposit Money"
3. Enter amount: 1000
4. New balance displayed: $6,000.00
```

### Transfer Example
```
1. Login with ACC001 / 1234
2. Select "Transfer Money"
3. Enter recipient: ACC002
4. Enter amount: 500
5. Transfer confirmed
```

### Admin Operation Example
```
1. Login with ADMIN001 / 1111
2. Select "View All Users"
3. All accounts displayed with balances
4. Select other admin operations as needed
```

## 🎯 Learning Points

This project demonstrates:
- Object-Oriented Programming (OOP) concepts
- Inheritance and polymorphism
- Encapsulation and access control
- Vector containers for dynamic user storage
- User authentication and authorization
- Transaction handling and balance management
- Menu-driven user interface

## 📄 Code Organization

- **Modular Design**: Separate classes for User, Admin, and ATM
- **Clean Separation**: Header (.h) and implementation (.cpp) files
- **Error Handling**: Input validation and error messages
- **User-Friendly**: Clear menu system with formatted output

## ⚡ Future Enhancements

Possible improvements:
- File-based persistence (save/load user data)
- Transaction history logging
- Interest calculation
- Overdraft limits
- Account lockout after failed attempts
- Database integration
- GUI interface

## 📞 Support

For issues or questions, refer to the code comments and class documentation.

---

**Status**: ✅ Fully Functional and Ready to Use

A complete, fully functional ATM machine project built in C++ with multi-user support, admin privileges, and comprehensive banking operations.