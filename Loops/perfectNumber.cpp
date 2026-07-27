#include<iostream>
using namespace std;

int main()
{
    // given n, check whether n is a perfect number or not using loop
    // perfect number is a positive integer that is equal to the sum of its proper divisors (excluding itself)
    int n, sum = 0;
    cout << "Enter a positive integer: ";
    cin >> n;
    for(int i = 1; i < n; ++i)
    {
        if(n % i == 0)
        {
            sum += i;
        }
    }
    if(sum == n)
    {
        cout << n << " is a perfect number." << endl;
    }
    else
    {
        cout << n << " is not a perfect number." << endl;
    }
    return 0;
}