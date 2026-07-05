#include <iostream>
using namespace std;

class BankAccount{
    private:
        string owner;
        int balance;
    public:
        BankAccount( string o, int b)
        {
            owner=o;
            balance=b;
        }

        void display()
        {
            cout<<"Owner   : "<<owner<<endl;
            cout<<"Balance : "<<balance<<endl;
        }
};
int main()
{
    BankAccount c1("Bilal",5000);

    c1.display();
}