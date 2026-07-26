#include<iostream>
using namespace std;

int main()
{
    /*
    Display Day name for a given Day number
    function DayName(int day)

    1 -- sun
    2 -- mon
    3 -- tue
    4 -- wed
    5 -- thu
    6 --fri
    7 -- sat
    */
   int day;
    cout << "Enter the day number (1-7): ";
     cin >> day;
     switch(day)
     {
         case 1:
             cout<<"sun"<<endl;
             break;
         case 2:
             cout<<"mon"<<endl;
             break;
         case 3:
             cout<<"tue"<<endl;
             break;
         case 4:
             cout<<"wed"<<endl;
             break;
         case 5:
             cout<<"thu"<<endl;
             break;
         case 6:
             cout<<"fri"<<endl;
             break;
         case 7:
             cout<<"sat"<<endl;
             break;
         default:
             cout<<"Invalid day number. Please enter a number between 1 and 7."<<endl;
     }
     return 0;
}