// Convert Celsius to Fahrenheit.
#include <iostream>
using namespace std;
float celToFahr(float cel);
int main()
{
    float far = celToFahr(25);
    cout << "Fahrenheit: " << far << " Dg" << endl;
    return 0;
}

float celToFahr(float cel)
{
    return ((cel * 9) / 5) + 32;
}