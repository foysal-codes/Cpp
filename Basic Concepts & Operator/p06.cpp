// Create a simple calculator using arithmetic operators.
#include <iostream>
using namespace std;
int Add(int n, int num[]);
int Sub(int n, int num[]);
int Mul(int n, int num[]);
float Div(int n, int num[]);
int main()
{
    int n;
    cout << "How Many Numbers You Want?:" << endl;
    cin >> n;
    int num[n];
    cout << "Give the Numbers:" << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> num[i];
    }
    cout << "Numbers: " << endl;
    for (int i = 0; i < n; i++)
    {
        cout << num[i] << endl;
    }
    cout << "Which Operator Do you want?" << endl;
    cout << "1. Add\n2. Subtraction\n3. Multiplication\n4. Division\n"
         << endl;
    int choice;
    cout << "Enter Your Choice: ";
    cin >> choice;
    switch (choice)
    {
    case 1:
    {
        int res = Add(n, num);
        cout << "Add Result: " << res << endl;
        break;
    }

    case 2:
    {
        int sub = Sub(n, num);
        cout << "Sub Result: " << sub << endl;
        break;
    }
    case 3:
    {
        int mul = Mul(n, num);
        cout << "Mul Result: " << mul << endl;
        break;
    }

    case 4:
    {
        float div = Div(n, num);
        cout << "Div Result: " << div << endl;
        break;
    }
    default:
        cout << "Invalid Choice";
    }
}

int Add(int n, int num[])
{
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += num[i];
    }
    return sum;
};
int Sub(int n, int num[])
{
    int res = 0;
    for (int i = 0; i < n; i++)
    {
        res -= num[i];
    }
    return res;
};
int Mul(int n, int num[])
{
    int res = 1;
    for (int i = 0; i < n; i++)
    {
        res *= num[i];
    }
    return res;
};
float Div(int n, int num[])
{
    int res = 1;
    for (int i = 0; i < n; i++)
    {
        res = num[i] / res;
    }
    cout << res << endl;
    return res;
};