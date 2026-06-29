#include <iostream>
using namespace std;
int main()
{
    string a;

    cout<<"Enter The string thts you want to reverse! :";
    cin>>a;

    for(int i=a.length()-1; i>=0; i--)
    {
        cout<<a[i];
    }

}