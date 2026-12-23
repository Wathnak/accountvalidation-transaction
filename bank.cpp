#include "savings.h"

bool transfer(Account & from, Account & to, double amt) {
    if (!from.withdraw(amt)) return false;
        to.deposit(amt);
        return true;
    }
int main() {
    Savings sokhon("Sokhon", 0.05);
    Checking nicky("Nicky");
    sokhon.deposit(1000);
    nicky.deposit(300);
    nicky.deposit(300);
    transfer(sokhon, nicky, 200);
    if (!transfer(nicky, sokhon, 500)) 
        std::cout << "Nicky: not enough money!\n";
    std::vector<Account*> all = {&sokhon, &nicky};
    for (Account* a : all) {
        a->monthEnd();
        std::cout << *a << "\n";
    }
    std::cout << "Sokhon's history:\n";
    sokhon.printHistory();
}
