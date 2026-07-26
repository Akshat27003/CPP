#include<iostream>
using namespace std;

int main()
{
    /*
    Display name of the Day fro given Day Number
    day number -- day name(3 letters)
    1 -- sun
    2 -- mon
    3 -- tue
    4 -- wed
    5 -- thu
    6 -- fri
    7 -- sat

    function DayName(int day)
    day -- Day number
    */
    int day;
    cout << "Enter the day number (1-7): ";
    cin >> day;
    if(day==1)
    {
        cout<<"sun"<<endl;
    }
    else if(day==2)
    {
        cout<<"mon"<<endl;
    }
    else if(day==3)
    {
        cout<<"tue"<<endl;
    }
    else if(day==4)
    {
        cout<<"wed"<<endl;
    }
    else if(day==5)
    {
        cout<<"thu"<<endl;
    }
    else if(day==6)
    {
        cout<<"fri"<<endl;
    }
    else if(day==7)
    {
        cout<<"sat"<<endl;
    }
    else
    {
        cout<<"Invalid day number. Please enter a number between 1 and 7."<<endl;
    }
    return 0;
}