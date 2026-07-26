#include<iostream>
using namespace std;
int main()
{
    /*
    Write switch case for performing Arithmetic operations
    function ArithOpt(int x, int y, int choice)
    x and y are 2 values
    choice
    1 -- Add 2 number
    2 -- Subtract 2 number
    3 -- Multiply 2 number
    4 -- Divide 2 numbers
    */
    int x, y, choice;
    cout << "Enter two numbers: ";
    cin >> x >> y;
    cout << "Choose an operation:\n";
    cout << "1. Add\n";
    cout << "2. Subtract\n";
    cout << "3. Multiply\n";
    cout << "4. Divide\n";
    cin >> choice;
    switch (choice)
    {
        case 1:
            cout << "Result: " << x + y << endl;
            break;
        case 2:
            cout << "Result: " << x - y << endl;
            break;
        case 3:
            cout << "Result: " << x * y << endl;
            break;
        case 4:
            if (y != 0)
                cout << "Result: " << x / y << endl;
            else
                cout << "Error: Division by zero!" << endl;
            break;
        default:
            cout << "Invalid choice!" << endl;
    }
    return 0;
}