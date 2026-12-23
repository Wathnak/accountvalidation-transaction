#pragma once
#include "account.h"
class Savings : public Account {
    double rate;
public:
    Savings(std::string o, double r) : Account(o), rate(r) {}
    std::string type() const override { return "Savings"; 
    }
    void monthEnd() override {
       deposit(balance * rate);
    }
};
class Checking : public Account {
public:
    Checking(std::string o) : Account(o) {}
    std::string type() const override { return "Checking"; }
    void monthEnd() override {
        withdraw(2);// monthly fee
    }
};