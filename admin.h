#ifndef ADMIN_H
#define ADMIN_H

#include "user.h"

class Admin : public User {
public:
    Admin(string n, string acc, string p, double b);
    
    string getUserType() const override { return "Admin"; }
    void displayInfo() const override;
};

#endif
