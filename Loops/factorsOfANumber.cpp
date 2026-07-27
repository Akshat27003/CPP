#include<iostream>
using namespace std;

int main()
{
    // given n, print all factors of n using loop
    int n;
    cout << "Enter a positive integer: ";
    cin >> n;
    cout << "Factors of " << n << " are: ";
    for(int i = 1; i <= n; ++i)
    {
        if(n % i == 0)
        {
            cout << i << " ";
        }
    }
    cout << endl;
    return 0;
}