//	Take two integers and print their sum, subtraction, multiplication, and division.

#include <iostream>
using namespace std;
int main()
{
    int num1, num2;
    cout << "Enter Two Numbers:";
    cin >> num1 >> num2;
    cout << "Add:" << num1 + num2 << endl;
    cout << "Sub:" << num1 - num2 << endl;
    cout << "Mul: " << num1 * num2 << endl;
    cout << "Div: " << num1 / num2 << endl;
    return 0;
}