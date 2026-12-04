#include <iostream>
#include <fstream>
using namespace std;

int main() {
    string name;
    int id;
    float salary;

    ofstream fout("employee.txt");

    cout << "Enter Employee Name: ";
    cin >> name;

    cout << "Enter Employee ID: ";
    cin >> id;

    cout << "Enter Salary: ";
    cin >> salary;

    fout << name << endl;
    fout << id << endl;
    fout << salary << endl;

    fout.close();

    cout << "\nEmployee Details Saved Successfully!\n";

    ifstream fin("employee.txt");

    cout << "\nEmployee Information:\n";

    fin >> name >> id >> salary;

    cout << "Name: " << name << endl;
    cout << "Employee ID: " << id << endl;
    cout << "Salary: " << salary << endl;

    fin.close();

    return 0;
}
