#include<iostream>
using namespace std;

int main()
{
    // given n, calculate the factorial of n using loop
    int n, factorial = 1;
    cout << "Enter a positive integer: ";
    cin >> n;
    for(int i = 1; i <= n; ++i)
    {
        factorial *= i;
    }
    cout << "Factorial of " << n << " is: " << factorial << endl;
    return 0;
}