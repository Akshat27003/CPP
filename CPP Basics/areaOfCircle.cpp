#include<iostream>
using namespace std;

int main()
{
    //given radius of circle, calculate area of circle.
    float radius;
    cout << "Enter radius of circle: ";
    cin >> radius;
    float area = (float)22/7 * radius * radius;
    cout << "Area of circle: " << area << endl;
    return 0;
}