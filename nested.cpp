#include<iostream>
using namespace std;

int main()
{
    int num;

    cout << "Enter a number: ";
    cin >> num;

    // Nested if statement
    if(num >= 0)
    {
        if(num % 2 == 0)
        {
            cout << num << " is an Even number and divisible by 2.";
        }
        else
        {
            cout << num << " is an Odd number and not completely divisible by 2.";
        }
    }
    else
    {
        cout << "Please enter a positive number.";
    }

    return 0;
}