#include <iostream>
using namespace std;

class Student
{
private:
    int id;
    string name;

public:
    // Default Constructor
    Student()
    {
        id = 0;
        name = "Unknown";
    }

    // Parameterized Constructor
    Student(int i, string n)
    {
        id = i;
        name = n;
    }

    void display()
    {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
    }
};

int main()
{
    // Calling default constructor
    Student s1;

    // Calling parameterized constructor
    Student s2(101, "Prasad");

    cout << "Student 1 Details:" << endl;
    s1.display();

    cout << "\nStudent 2 Details:" << endl;
    s2.display();

    return 0;
}