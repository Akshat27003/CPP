#include<iostream>
using namespace std;

int main()
{
    // given n, check if it is a palindrome number or not using loop
    int n, originalNum, reversedNum = 0, remainder;
    cout << "Enter a positive integer: ";
    cin >> n;
    originalNum = n;
    while (n != 0)
    {
        remainder = n % 10;
        reversedNum = reversedNum * 10 + remainder;
        n /= 10;
    }
    if (originalNum == reversedNum)
    {
        cout << originalNum << " is a palindrome." << endl;
    }
    else
    {
        cout << originalNum << " is not a palindrome." << endl;
    }
    return 0;
}