#include<iostream>
using namespace std;

int main()
{
    /*
    Display Name of a Month for a given Month number
    function MonthName(int m)

    1 -- jan
    2 -- feb
    3 -- mar
    4 -- apr
    5 -- may
    6 -- jun
    7 -- jul
    8 -- aug
    9 -- sep
    10 -- oct
    11 -- nov
    12 -- dec
    */
    int month;
    cout << "Enter the month number (1-12): ";
    cin >> month;
    if(month==1)
    {
        cout<<"jan"<<endl;
    }
    else if(month==2)
    {
        cout<<"feb"<<endl;
    }
    else if(month==3)
    {
        cout<<"mar"<<endl;
    }
    else if(month==4)
    {
        cout<<"apr"<<endl;
    }
    else if(month==5)
    {
        cout<<"may"<<endl;
    }
    else if(month==6)
    {
        cout<<"jun"<<endl;
    }
    else if(month==7)
    {
        cout<<"jul"<<endl;
    }
    else if(month==8)
    {
        cout<<"aug"<<endl;
    }
    else if(month==9)
    {
        cout<<"sep"<<endl;
    }
    else if(month==10)
    {
        cout<<"oct"<<endl;
    }
    else if(month==11)
    {
        cout<<"nov"<<endl;
    }
    else if(month==12)
    {
        cout<<"dec"<<endl;
    }
    else
    {
        cout<<"Invalid month number. Please enter a number between 1 and 12."<<endl;
    }
    return 0;
}