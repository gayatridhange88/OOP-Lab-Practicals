#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    int rollNumber, marks;
    string name, course;

    // Store student record
    ofstream fout("student.txt");

    cout << "Enter Roll Number: ";
    cin >> rollNumber;
    cin.ignore();

    cout << "Enter Student Name: ";
    getline(cin, name);

    cout << "Enter Course: ";
    getline(cin, course);

    cout << "Enter Marks: ";
    cin >> marks;

    fout << rollNumber << endl;
    fout << name << endl;
    fout << course << endl;
    fout << marks << endl;

    fout.close();

    cout << "\nStudent record saved successfully!\n";

    // Retrieve student record
    ifstream fin("student.txt");

    cout << "\n--- Retrieved Student Record ---\n";

    fin >> rollNumber;
    fin.ignore();

    getline(fin, name);
    getline(fin, course);
    fin >> marks;

    cout << "Roll Number: " << rollNumber << endl;
    cout << "Student Name: " << name << endl;
    cout << "Course: " << course << endl;
    cout << "Marks: " << marks << endl;

    fin.close();

    return 0;
}
