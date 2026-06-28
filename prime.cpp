#include <iostream>
using namespace std;
int main()
{
    int choice;
    do
    {
        int n;
        bool f=true;
        cout<<"Enter the No: ";
        cin>>n;

        for(int i=2; i<n-1; i++)
        {
            if(n%i==0)
                f=false;
        }

        if(f==true)
            cout<<n<<" is Prime!"<<endl;
        else
            cout<<n<<" is not Prime!"<<endl;
        
        cout<<"if you want to check more numbers Enter 0 otherwise 1 :";
        cin>>choice;
    }
    while(choice!=1);
}