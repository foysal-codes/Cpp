// Calculate the factorial of a number.
#include <iostream>
using namespace std;
int main()
{
    int n;
    int fact = 1;
    cin >> n;
    for (int i = n; i > 0; i--)
    {

        fact *= i;
    }
    cout << "Factorial:" << fact << endl;
}