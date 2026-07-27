#include<iostream>
using namespace std;

int main()
{
    //given two numbers, find the GCD (Greatest Common Divisor) of the two numbers using loop
    int num1, num2, gcd;
    cout << "Enter two positive integers: ";
    cin >> num1 >> num2;
    while(num1 != num2)
    {
        if(num1 > num2)
            num1 -= num2;
        else
            num2 -= num1;
    }
    cout << "GCD: " << num1 << endl;
    return 0;
}