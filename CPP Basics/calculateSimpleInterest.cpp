#include<iostream>
using namespace std;

int main()
{
    //given Principal, Rate of Interest and Time, calculate Simple Interest using formula.
    float principal, rate_of_interest, time;
    cout << "Enter Principal: ";
    cin >> principal;
    cout << "Enter Rate of Interest: ";
    cin >> rate_of_interest;
    cout << "Enter Time: ";
    cin >> time;
    float simple_interest = (principal * rate_of_interest * time) / 100;
    cout << "Simple Interest: " << simple_interest << endl;
    return 0;
}