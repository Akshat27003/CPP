#include<iostream>
using namespace std;

int main()
{
    /*
    Display given Digit in Words
    function DigitToWord(int d)
    
    1 -- one
    2 -- two
    3 -- three
    4 -- four
    5 -- five
    6 -- six
    7 -- seven
    8 -- eight
    9 -- nine
    0 -- zero
    */

    int digit;
    cout << "Enter a digit (0-9): ";
    cin >> digit;
    if(digit==1)
    {
        cout<<"one"<<endl;
    }
    else if(digit==2)
    {
        cout<<"two"<<endl;
    }
    else if(digit==3)
    {
        cout<<"three"<<endl;
    }
    else if(digit==4)
    {
        cout<<"four"<<endl;
    }
    else if(digit==5)
    {
        cout<<"five"<<endl;
    }
    else if(digit==6)
    {
        cout<<"six"<<endl;
    }
    else if(digit==7)
    {
        cout<<"seven"<<endl;
    }
    else if(digit==8)
    {
        cout<<"eight"<<endl;
    }
    else if(digit==9)
    {
        cout<<"nine"<<endl;
    }
    else if(digit==0)
    {
        cout<<"zero"<<endl;
    }
    else
    {
        cout<<"Invalid digit. Please enter a digit between 0 and 9."<<endl;
    }
    return 0;
}