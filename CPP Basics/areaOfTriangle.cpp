#include<iostream>
using namespace std;

int main()
{
    //given base and height of triangle in int, calculate area of triangle in float using typecast.
    int base, height;
    cout << "Enter base of triangle: ";
    cin >> base;
    cout << "Enter height of triangle: ";
    cin >> height;
    float area = ((float)base * height) / 2;
    cout << "Area of triangle: " << area << endl;
    return 0;
}