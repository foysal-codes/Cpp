// Calculate the percentage and grade of a student from five subject marks.

#include <iostream>
using namespace std;

string gradeCalc(int mark);
float percentageMark(int mark[]);

int main()
{
    int marks[] = {55, 66, 94, 32, 88};
    cout << "Grades For Each Mark" << endl;
    for (int i = 0; i < 5; i++)
    {

        cout << marks[i] << " : ";
        cout << gradeCalc(marks[i]) << endl;
    }
    cout << "Percentage Of Mark: " << percentageMark(marks) << " % " << endl;

    return 0;
}

string gradeCalc(int mark)
{
    int countFail = 0;
    if (mark < 33)
    {
        countFail++;
        return "Fail";
    }
    else if (mark >= 33 && mark < 50)
    {
        return "D";
    }
    else if (mark >= 50 && mark < 60)
    {
        return "C";
    }
    else if (mark >= 60 && mark < 70)
    {
        return "B";
    }
    else if (mark >= 70 && mark < 80)
    {
        return "A";
    }
    else if (mark >= 80 && mark <= 100)
    {
        return "A+";
    }
}

float percentageMark(int mark[])
{
    int sum = 0;
    for (int i = 0; i < 5; i++)
    {
        sum += mark[i];
    }

    return (sum * 100) / 500;
}
