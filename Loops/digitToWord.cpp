#include<iostream>
using namespace std;

int main()
{
    // given a number, say 145, print the number in words using loop
    // like one for five for 145.
    int n, reversedNum = 0;
    cout << "Enter a number: ";
    cin >> n;
    // reverse the number to print in correct order
    while(n != 0)
    {
        int digit = n % 10;
        reversedNum = reversedNum * 10 + digit;
        n /= 10;
    }
    cout << "Number in words: ";
    while(reversedNum != 0)
    {
        int digit = reversedNum % 10;
        switch(digit)
        {
            case 0:
                cout << "Zero ";
                break;
            case 1:
                cout << "One ";
                break;
            case 2:
                cout << "Two ";
                break;
            case 3:
                cout << "Three ";
                break;
            case 4:
                cout << "Four ";
                break;
            case 5:
                cout << "Five ";
                break;
            case 6:
                cout << "Six ";
                break;
            case 7:
                cout << "Seven ";
                break;
            case 8:
                cout << "Eight ";
                break;
            case 9:
                cout << "Nine ";
                break;
        }
        reversedNum /= 10; 
    }
    return 0;
}