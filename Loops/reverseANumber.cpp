#include<iostream>
using namespace std;

int main()
{
    // given a number n, reverse the number using loop
    int n, reversedNum = 0;
    cout << "Enter a number: ";
    cin >> n;
    while(n != 0)
    {
        int digit = n % 10;
        reversedNum = reversedNum * 10 + digit;
        n /= 10;
    }
    cout << "Reversed Number: " << reversedNum << endl;
    return 0;
}