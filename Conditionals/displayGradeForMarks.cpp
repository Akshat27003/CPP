#include<iostream>
using namespace std;

int main()
{
    /*
    Write nested conditions to check average marks and display grades
    Calculate Average (Avg)
    if Avg >=60 print Grade 'A'
    if 35<=Avg<60 print Grade 'B'
    if Avg<35 print Grade 'C'
    */
    int marks1, marks2, marks3;
    cout << "Enter marks for three subjects: ";
    cin >> marks1 >> marks2 >> marks3;
    float average = (marks1 + marks2 + marks3) / 3.0;
    if (average >= 60)
    {
        cout << "Grade: A" << endl;
    }
    else if (average >= 35 && average < 60)
    {
        cout << "Grade: B" << endl;
    }
    else
    {
        cout << "Grade: C" << endl;
    }
    return 0;
   
}