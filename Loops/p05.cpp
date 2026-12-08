//	Print the multiplication table of a given number.
#include <iostream>
using namespace std;
int main()
{
    int num, mul, i = 1;
    cout << "Enter a Number:";
    cin >> num;
    for (i; i <= 10; i++)
    {
        mul = num * i;
        cout << num << " " << '*' << " " << i << " " << '=' << " " << mul << endl;
    }
    return 0;
}