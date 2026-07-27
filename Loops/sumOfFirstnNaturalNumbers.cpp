#include<iostream>
using namespace std;

int main()
{
    // given n, calculate the sum of first n natural numbers using loop
    int n, sum = 0;
    cout << "Enter a positive integer: ";
    cin >> n;
    for(int i = 1; i <= n; ++i)
    {
        sum += i;
    }
    cout << "Sum of first " << n << " natural numbers is: " << sum << endl;
    return 0;
}