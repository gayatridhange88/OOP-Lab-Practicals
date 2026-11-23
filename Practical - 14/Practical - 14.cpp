#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    int empID;
    string name, department;
    float salary;

    // Store employee details
    ofstream fout("employee.txt", ios::app);

    cout << "Enter Employee ID: ";
    cin >> empID;
    cin.ignore();

    cout << "Enter Employee Name: ";
    getline(cin, name);

    cout << "Enter Department: ";
    getline(cin, department);

    cout << "Enter Salary: ";
    cin >> salary;

    fout << empID << endl;
    fout << name << endl;
    fout << department << endl;
    fout << salary << endl;

    fout.close();

    cout << "\nEmployee record saved successfully!\n";

    // Retrieve employee details
    ifstream fin("employee.txt");

    cout << "\n--- Employee Details ---\n";

    while (fin >> empID)
    {
        fin.ignore();

        getline(fin, name);
        getline(fin, department);
        fin >> salary;

        cout << "\nEmployee ID: " << empID;
        cout << "\nEmployee Name: " << name;
        cout << "\nDepartment: " << department;
        cout << "\nSalary: " << salary << endl;
    }

    fin.close();

    return 0;
}
