#include <iostream>

class Account {
private:
    double balance =0;
public:
    void deposit(double amt){
        if ( amt > 0)
            balance += amt;
        }
        bool withdraw(double amt){
            if (amt > balance) return false;
                balance -= amt;
                return true;
            }
        double getBalance() {return balance;}  
        };   
    
    
    int main (){
        Account acc;
        acc.deposit(100);
        acc.deposit(-50);
        if (!acc.withdraw(500))
            std::cout << "Insufficient funds\n";
    }
