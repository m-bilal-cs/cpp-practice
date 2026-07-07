#include <iostream>
using namespace std;

class BankAccount {
    protected:        
        string owner;
        int balance;
    public:
         BankAccount(string o, int b) : owner(o), balance(b) {}
};
class SavingsAccount : public BankAccount {
    private:
        float interestRate;
    public:
        SavingsAccount(string o, int b, float r) 
            : BankAccount(o, b) 
        {
            interestRate = r;
        }
        void display()
        {
            cout<<"Owner   : "<<owner<<endl;
            cout<<"Balance : "<<balance<<endl;
        }
        void addInterest()
        {
            balance += balance * interestRate / 100;
        }
};

int main()
{
    SavingsAccount c1("Bilal",5000,2);
    c1.display(); 
    c1.addInterest(); 
    c1.display();
}