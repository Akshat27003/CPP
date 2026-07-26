#include<iostream>
using namespace std;

int main()
{
    //given n, calculate sum of first n natural numbers using formula.
    int n;
    cout << "Enter a number: ";
    cin >> n;
    int sum = (n * (n + 1)) / 2;
    cout << "Sum of first " << n << " natural numbers: " << sum << endl;
    return 0;
}