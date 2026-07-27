#include<iostream>
#include<cmath>
using namespace std;

int main()
{
    // give n, check if the given number is a armstrong number or not using loop
    // an armstrong number is a number that is equal to the sum of its own digits raised to the power of the number of digits
    int n, originalNum, remainder, result = 0, digits = 0;
    cout << "Enter a positive integer: ";
    cin >> n;
    originalNum = n;
    // count number of digits
    while (originalNum != 0)
    {
        originalNum /= 10;
        ++digits;
    }
    // check if the number is an Armstrong number
    originalNum = n;
    while (originalNum != 0)
    {
        remainder = originalNum % 10;
        result += pow(remainder, digits);
        originalNum /= 10;
    }
    if (result == n)
        cout << n << " is an Armstrong number." << endl;
    else
        cout << n << " is not an Armstrong number." << endl;
    return 0;
}