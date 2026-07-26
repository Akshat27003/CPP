#include<iostream>
using namespace std;

int main()
{
    // given initial velocity, final velocity and acceleration, calculate displacement using formula.
    float initial_velocity, final_velocity, acceleration;
    cout << "Enter initial velocity: ";
    cin >> initial_velocity;
    cout << "Enter final velocity: ";
    cin >> final_velocity;
    cout << "Enter acceleration: ";
    cin >> acceleration;
    float displacement = (final_velocity * final_velocity - initial_velocity * initial_velocity) / (2 * acceleration);
    cout << "Displacement: " << displacement << endl;
    return 0;
}