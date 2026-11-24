//	Print all even and odd numbers between 1 and N.
#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter a Natural Number:";
    cin >> n;
    cout << "Even:";
    for (int i = 0; i < n; i++)
    {
        if (i % 2 == 0)
        {
            cout << i << " ";
        }
    }
    cout << endl;
    cout << "Odd:";
    for (int i = 0; i < n; i++)
    {
        if (i % 2 != 0)
        {
            cout << i << " ";
        }
    }
    return 0;
}