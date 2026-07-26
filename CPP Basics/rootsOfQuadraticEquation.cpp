#include<iostream>
#include<cmath>
using namespace std;

int main()
{
    // given a, b, c of quadratic equation ax^2 + bx + c = 0, calculate roots of quadratic equation using formula.
    float a, b, c;
    cout << "Enter a: ";   
    cin >> a;
    cout << "Enter b: ";
    cin >> b;
    cout << "Enter c: ";
    cin >> c;
    float root1 = (-b + sqrt(b * b - 4 * a * c)) / (2 * a);
    float root2 = (-b - sqrt(b * b - 4 * a * c)) / (2 * a);
    cout << "Roots of quadratic equation: " << root1 << " and " << root2 << endl;
    return 0;
}