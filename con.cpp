#include<iostream>
using namespace std;

int main()
{
    int num;
    cout << "Enter the age in number : " ;
    cin >> num;
    if(num>=18)
        cout << " The Person is eligible to vote!";
    else
        cout << "The Person is not eligible to vote!";
    
    return 0;
}


