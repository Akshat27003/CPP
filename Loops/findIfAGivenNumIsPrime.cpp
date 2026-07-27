#include<iostream>
using namespace std;

int main()
{
    // given n, check if n is a prime number or not using loop
    int n;
    cout << "Enter a positive integer: ";
    cin >> n;
    int count = 0;
    for(int i = 1; i <= n; ++i)
    {
        if(n % i == 0)
        {
            count++;
        }
    }
    if(count == 2)
    {
        cout << n << " is a prime number." << endl;
    }
    else
    {
        cout << n << " is not a prime number." << endl;
    }
    return 0;
}