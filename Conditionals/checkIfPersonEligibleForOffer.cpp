#include<iostream>
using namespace std;

int main()
{
    /*
    Write conditional statements to check if a person is eligible for offer parameters for Eligible(int age)
    age -- age of a person
    if age is less than 12 or greater than 50
    cout<<"eligible"
    otherwise
    cout<<"not eligible"
    */
    
    int age;
    cout << "Enter the age of the person: ";
    cin >> age;
    if(age<12 || age>50)
    {
        cout<<"eligible"<<endl;
    }
    else
    {
        cout<<"not eligible"<<endl;
    }
    return 0;
}