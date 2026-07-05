#include <iostream>
using namespace std;

class student{
    private: 
        string name;
        int age;
    public:
        student (string n, int a){
        name=n;
        age=a;
        }

        void display()
        {
            cout<<"Name : "<<name<<endl;
            cout<<"Age  : "<<age<<endl;
        }


};

int main()
{
    student s1("Bilal",18);
    student s2("Ali", 25);
    
    
    s1.display();
    s2.display();
}