#include<iostream>
using namespace std;

int main()
{
    /*
    Calculate Discounted Bill Amount
    function Discount(float amount)
    if amount>=5000 offer 20% discount
    if 2000<=amount<5000 offer 10% discount
    if amount<2000 offer 5% discount

    output
    print discounted amount ie. bill amount after discount
    */
    float amount, discountedAmount;
    cout << "Enter the bill amount: ";
    cin >> amount;
    if (amount >= 5000)
    {
        discountedAmount = amount - (amount * 0.20);
    }
    else if (amount >= 2000 && amount < 5000)
    {
        discountedAmount = amount - (amount * 0.10);
    }
    else
    {
        discountedAmount = amount - (amount * 0.05);
    }
    cout << "Discounted bill amount: " << discountedAmount << endl;
    return 0;
}