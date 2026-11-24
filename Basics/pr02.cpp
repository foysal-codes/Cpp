#include <iostream>
using namespace std;
int main()
{
    string fullName;
    getline(cin, fullName);
    cout << fullName << endl;

    int age;
    string name;
    cin >> age;
    cin.ignore();
    getline(cin, name);
    cout << "Name: " << name << "   " << " Age:" << age;
    return 0;
}