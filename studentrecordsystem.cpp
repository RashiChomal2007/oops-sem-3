//design a program to convert a procedural implementation of a student record system into an
// object oriented approach using classes and objects
#include <iostream>
#include <string>
using namespace std;

// Student class
class Student
{
private:
    int rollNo;
    string name;
    float marks;

public:
    // Function to input student details
    void input()
    {
        cout << "Enter Roll Number: ";
        cin >> rollNo;

        cin.ignore();

        cout << "Enter Name: ";
        getline(cin, name);

        cout << "Enter Marks: ";
        cin >> marks;
    }

    // Function to display student details
    void display()
    {
        cout << "\nStudent Details";
        cout << "\n------------------------";
        cout << "\nRoll Number : " << rollNo;
        cout << "\nName        : " << name;
        cout << "\nMarks       : " << marks;

        if (marks >= 40)
            cout << "\nResult      : Pass";
        else
            cout << "\nResult      : Fail";

        cout << endl;
    }
};

int main()
{
    int n;

    cout << "Enter Number of Students: ";
    cin >> n;

    Student s[n];

    // Input details
    for (int i = 0; i < n; i++)
    {
        cout << "\nEnter Details of Student " << i + 1 << endl;
        s[i].input();
    }

    // Display details
    cout << "\n========== Student Records ==========" << endl;

    for (int i = 0; i < n; i++)
    {
        s[i].display();
    }

    return 0;
}