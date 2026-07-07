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
        
        void withdraw(int n)
        {
            if(balance>=n)
            {
                cout<<n<<" Amount successfuly withdraw "<<endl;
                balance-=n;
            }
            else
                cout<<n<<" your curently balance is less then your enter Amount"<<endl;
        }

        void deposite(int n)
        {
            cout<<n<<" Amount is successfuly deposite in your account"<<endl;
            balance+=n;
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

    int choice;

    cout<<"Enter 0 for Deposite Enter 1 for withdraw : ";
    cin>>choice;
    if(choice==0)
    {
        int Amount;
        cout<<"Enter Deposite Amount : ";
        cin>>Amount;
        c1.deposite(Amount); 
        c1.display();
    }
    else{
        int Amount1;
        cout<<"Enter withdraw Amount : ";
        cin>>Amount1;
        c1.withdraw(Amount1);
        c1.display();
    }
}