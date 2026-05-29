#include<iostream>
using namespace std;

class Student
{
public:
    string name;

    void getName()
    {
        cout << "Enter Name: ";
        cin >> name;
    }

    void displayName()
    {
        cout << "Student Name is: " << name;
    }
};

int main()
{
    // Creating Object
    Student s1;

    // Calling member functions using object
    s1.getName();
    s1.displayName();

    return 0;
}