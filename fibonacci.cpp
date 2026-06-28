#include <iostream>
using namespace std;

int main()
{
    int n;

    cout<< "Enter the number of Fibonacci terms (starting from 0): ";
    cin>>n;

    int a=0,b=1,c;

    for(int i=0; i<n; i++)
    {
        cout<<a<<"\t";
        c=a+b;
        a=b;
        b=c;
    }
}