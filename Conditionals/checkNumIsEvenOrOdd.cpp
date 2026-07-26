#include<iostream>
using namespace std;

int main()
{
    // given a number num, check if it is even or odd
    int num;
    cout << "Enter a number: ";
    cin >> num;
    if (num % 2 == 0)
    {
        cout << num << " is an even number." << endl;
    }
    else
    {
        cout << num << " is an odd number." << endl;
    }
    return 0;
}