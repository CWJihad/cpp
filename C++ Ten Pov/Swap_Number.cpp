#include <iostream>
using namespace std;

int swapTwoValue()
{
    int num1, num2, num3;
    cout << "Enter first number: ";
    cin >> num1;
    cout << "Enter second number: ";
    cin >> num2;

    num3 = num1;
    num1 = num2;
    num2 = num3;

    cout << "Those numbers are swapped!!\nFirst Number: " << num1 << "\nSecond Number: " << num2 << endl;

    return 0;
}

// FIXME: In here we get extra mathematical operations and assignments operators but extra variables problem solved here.
int swapMathWay(int num1, int num2) // TODO: In function parenthesis given are called parameters.
{
    num1 = num1 + num2;
    num2 = num1 - num2;
    num1 = num1 - num2;
    cout << "Those numbers are swapped!!\nFirst Number: " << num1 << "\nSecond Number: " << num2 << endl;

    return 0;
}

int main()
{
    swapTwoValue();
    cout << endl;

    int firstNum, secondNum;
    cout << "Enter first number: ";
    cin >> firstNum;
    cout << "Enter second number: ";
    cin >> secondNum;
    swapMathWay(firstNum, secondNum); // FIXME: And here in function parenthesis given are called arguments.

    return 0;
}
