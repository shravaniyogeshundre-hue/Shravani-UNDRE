#include <iostream>
#include <fstream>
using namespace std;

int main() {
    string name;
    int roll;
    float marks;

    ofstream fout("student.txt");

    cout << "Enter Student Name: ";
    cin >> name;

    cout << "Enter Roll Number: ";
    cin >> roll;

    cout << "Enter Marks: ";
    cin >> marks;

    fout << name << endl;
    fout << roll << endl;
    fout << marks << endl;

    fout.close();

    cout << "\nStudent Record Saved Successfully!\n";

    ifstream fin("student.txt");

    cout << "\nStudent Record:\n";

    fin >> name >> roll >> marks;

    cout << "Name: " << name << endl;
    cout << "Roll Number: " << roll << endl;
    cout << "Marks: " << marks << endl;

    fin.close();

    return 0;
}
