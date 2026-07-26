#include<iostream>
using namespace std;

int main()
{
    //given three numbers num1, num2, num3, find the maximum number among them
    int num1, num2, num3;
    cout << "Enter three numbers: ";
    cin >> num1 >> num2 >> num3;
    if(num1>num2)
    {
        if(num1>num3)
        {
            cout<<"The maximum number is: "<<num1<<endl;
        }
        else
        {
            cout<<"The maximum number is: "<<num3<<endl;
        }
    }
    else
    {
        if(num2>num3)
        {
            cout<<"The maximum number is: "<<num2<<endl;
        }
        else
        {
            cout<<"The maximum number is: "<<num3<<endl;
        }
    }
    return 0;
}