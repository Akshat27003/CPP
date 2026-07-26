#include<iostream>
#include<cmath>
using namespace std;

int main()
{
    /*
    Write nested if statements for printing Nature of Roots of Quadratic equation and also root
    find discriminant
    d=b^2-4ac
    if d=0 then roots are real and equal
    if d>0 roots are real but unequal
    if d<0 then riots are imaginary

    function Roots(float a ,float b, float c)

    output
    cout<<"real and equal "<<r1;
    cout<<"real and unequal "<<r1<<" "<<r2;
    cout<<"imaginary";
    */
    float a, b, c;
    cout << "Enter coefficients a, b and c: ";
    cin >> a >> b >> c;
    float discriminant = b*b - 4*a*c;
    float r1 = (-b + sqrt(discriminant)) / (2*a);
    float r2 = (-b - sqrt(discriminant)) / (2*a);
    if (discriminant == 0)
    {
        cout << "Roots are real and equal: " << r1 << endl;
    }
    else if (discriminant > 0)
    {
        cout << "Roots are real and unequal: " << r1 << " and " << r2 << endl;
    }
    else
    {
        cout << "Roots are imaginary." << endl;
    }
    return 0;
}