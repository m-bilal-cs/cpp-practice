#include <iostream>
using namespace std;

int add(int a, int b)
{
    return a + b;
}

int multiply(int a, int b)
{
    return a * b;
}

bool isEven(int n)
{
    if (n % 2 == 0)
        return true;
    return false;
}

void printStars(int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << "*\t";
    }
}

int factorial(int n)
{
    int fact = 1;
    for (int i = n; i >= 1; i--)
    {
        fact *= i;
    }
    return fact;
}

int main()
{
    int a = 5, b = 5, n = 5;
    
    cout << "sum = " << add(a, b) << endl;
    cout << "Product = " << multiply(a, b) << endl;
    
    // Note: C++ prints bools as 1 (true) or 0 (false) by default
    cout << "5 is even? (1 = Yes, 0 = No): " << isEven(a) << endl; 
    
    // FIX: Separated the label and the void function call
    cout << "stars: ";
    printStars(a);
    cout << endl; 
    
    cout << "factorial = " << factorial(n) << endl;
    
    return 0;
}