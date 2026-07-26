#include<iostream>
using namespace std;

int main()
{
    //given a number num, check if it is positive or negative
    int num;
    cout << "Enter a number: ";
    cin >> num;
    if (num > 0)
    {
        cout << num << " is a positive number." << endl;
    }
    else
    {
        cout << num << " is a negative number." << endl;
    }
    return 0;
}