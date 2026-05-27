#include<iostream>
using namespace std;

int main()
{
    int a = 10, b = 5;

    // Arithmetic Operators
    cout << "Arithmetic Operations" << endl;
    cout << "Addition : " << a + b << endl;
    cout << "Subtraction : " << a - b << endl;
    cout << "Multiplication : " << a * b << endl;
    cout << "Division : " << a / b << endl;
    cout << "Modulus : " << a % b << endl;

    // Logical Operators
    cout << "\nLogical Operations" << endl;
    cout << "(a > b && b > 0) : " << (a > b && b > 0) << endl;
    cout << "(a < b || b > 0) : " << (a < b || b > 0) << endl;
    cout << "!(a > b) : " << !(a > b) << endl;

    // Unary Operators
    cout << "\nUnary Operations" << endl;

    int x = 5;

    cout << "Initial value of x : " << x << endl;

    cout << "Pre Increment (++x) : " << ++x << endl;
    cout << "Post Increment (x++) : " << x++ << endl;
    cout << "Value after Post Increment : " << x << endl;

    cout << "Pre Decrement (--x) : " << --x << endl;
    cout << "Post Decrement (x--) : " << x-- << endl;
    cout << "Value after Post Decrement : " << x << endl;

    return 0;
}