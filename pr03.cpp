#include <iostream>
using namespace std;
int fact(int n);
int fact2(int n2);
int main()
{
    int result = fact(5);
    cout << "Factorial:" << result << "\n";
    int result2 = fact(7);
    cout << "Factorial2: " << result2 << endl;

    int result3 = fact2(5);
    cout << "ADD: " << result3 << endl;
}

int fact(int n)
{
    if (n <= 1)
    {
        return 1;
    }
    return n * fact(n - 1);
}

int fact2(int n2)
{
    if (n2 <= 1)
    {
        return 1;
    }
    return n2 + fact2(n2 - 1);
}