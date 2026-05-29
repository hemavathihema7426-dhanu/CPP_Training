#include<iostream>
using namespace std;

class Student
{
    int id;
    string name;

    public:
    
    // Parameterized Constructor
    Student(int i, string n)
    {
        id = i;
        name = n;
    }

    void display()
    {
        cout << "Student ID : " << id << endl;
        cout << "Student Name : " << name << endl;
    }
};

int main()
{
    // Creating object and passing values
    Student s1(101, "Rahul");

    s1.display();

    return 0;
}