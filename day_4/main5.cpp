#include<iostream>
using namespace std;

class Student
{
public:
    // Default Constructor
    Student()
    {
        cout << "Default Constructor Called" << endl;
    }
};

int main()
{
    // Object creation
    Student s1;

    return 0;
}