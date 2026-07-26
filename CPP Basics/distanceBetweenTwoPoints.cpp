#include<iostream>
#include<cmath>
using namespace std;

int main()
{
    //given distance between two points (x1, y1) and (x2, y2), calculate distance using formula.
    int x1, y1, x2, y2;
    cout << "Enter x1: ";
    cin >> x1;
    cout << "Enter y1: ";
    cin >> y1;
    cout << "Enter x2: ";
    cin >> x2;
    cout << "Enter y2: ";
    cin >> y2;
    float distance = sqrt((x2 - x1) * (x2 - x1) + (y2 - y1) * (y2 - y1));
    cout << "Distance between two points: " << distance << endl;
    return 0;
}