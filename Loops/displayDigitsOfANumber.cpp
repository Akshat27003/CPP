#include<iostream>
using namespace std;

int main()
{
    // given a number, print all digits of the number using loop
    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << "Digits of " << n << " are: ";
    while(n != 0)
    {
        int digit = n % 10;
        cout << digit << " ";
        n /= 10; 
    }
    return 0;
}