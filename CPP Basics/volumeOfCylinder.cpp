#include<iostream>
using namespace std;

int main()
{
    //given radius and height of cylinder, calculate volume of cylinder using formula. use pi = 3.14
    float radius, height;
    cout << "Enter radius of cylinder: ";
    cin >> radius;
    cout << "Enter height of cylinder: ";
    cin >> height;
    float volume = 3.14 * radius * radius * height;
    cout << "Volume of cylinder: " << volume << endl;
    return 0;
}