#include<iostream>
using namespace std;

int main()
{
    /*
    Write condition to check is given time is Working hours or not condition
    if hour is from 9 to 18 its working hours
    otherwise leisure
    */
   int hour;
    cout << "Enter the hour (0-23): ";
    cin >> hour;

    if (hour >= 9 && hour <= 18)
    {
        cout << "It's working hours." << endl;
    }
    else
    {
        cout << "It's leisure time." << endl;
    }

    return 0;
}