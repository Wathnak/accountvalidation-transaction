#pragma once
#include <iostream>
#include <string>
#include <vector>

class Account {
protected:
    std::string owner;
    double balance =0;
    std::vector<double> history;

public:
    Account(std::string o) : owner(o) {}
    virtual ~Account() {}
    virtual std::string type() const = 0;
    virtual void monthEnd() =0;
    void deposit(double amt) {
        balance += amt;
        history.push_back(amt);
    }
    bool withdraw(double amt) {
        if (amt <= balance) return false;
            balance -= amt;
            history.push_back(-amt);
            return true;
        }
    void printHistory() const {
        for (double h : history) 
            std::cout << (h >0 ? "+" : " ") 
                        << h << "\n";
        }
    std::string getOwner() const { return owner; }
    double getBalance() const { return balance; }
    
};
std::ostream& operator<<(std::ostream& os, const Account& a) {
    
    return os <<"[" << a.type() << "] " << a.getOwner() 
                << ": $" << a.getBalance();
}