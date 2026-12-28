//write in c++ create a class employee to enter the details of atleast 2 employees
#include <iostream>
#include <string>
using namespace std;

class Employee
{
private:
    int empID;
    string name;
    float salary;

public:
    void getData()
    {
        cout << "Enter Employee ID: ";
        cin >> empID;

        cin.ignore(); // Clear input buffer
        cout << "Enter Employee Name: ";
        getline(cin, name);

        cout << "Enter Employee Salary: ";
        cin >> salary;
    }

    void displayData()
    {
        cout << "\nEmployee ID: " << empID << endl;
        cout << "Employee Name: " << name << endl;
        cout << "Employee Salary: " << salary << endl;
    }
};

int main()
{
    Employee emp[2];

    cout << "Enter details of 2 employees:\n";

    for (int i = 0; i < 2; i++)
    {
        cout << "\nEmployee " << i + 1 << ":\n";
        emp[i].getData();
    }

    cout << "\n--- Employee Details ---\n";

    for (int i = 0; i < 2; i++)
    {
        cout << "\nEmployee " << i + 1 << ":";
        emp[i].displayData();
    }

    return 0;
}