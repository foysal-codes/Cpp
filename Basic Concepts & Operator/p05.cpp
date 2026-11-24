// Swap two numbers using a temporary variable and without one.

#include <iostream>
using namespace std;
int main()
{
    int num1 = 5, num2 = 9;
    int temp;
    cout << num1 << " " << num2 << endl;
    cout << "After Swapping" << endl;
    temp = num2;
    num2 = num1;
    num1 = temp;
    cout << num1 << " " << num2 << endl;
}