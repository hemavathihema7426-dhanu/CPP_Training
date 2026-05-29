#include<iostream>
using namespace std;

class Student
{
    int id;

    public:

    // Parameterized Constructor
    Student(int i)
    {
        id = i;
    }

    // Copy Constructor
    Student(const Student &s)
    {
        id = s.id;
    }

    void display()
    {
        cout << "Student ID : " << id << endl;
    }
};

int main()
{
    Student s1(101);   // Original object
    Student s2 = s1;   // Copy constructor called

    cout << "Object 1" << endl;
    s1.display();

    cout << "Object 2" << endl;
    s2.display();

    return 0;
}