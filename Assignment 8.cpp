#include <iostream>
using namespace std;

class Person {
public:
    string name;
    int age;

    void getPerson() {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter age: ";
        cin >> age;
    }

    void showPerson() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class Employee : public Person {
public:
    int empID;
    float salary;

    void getEmployee() {
        getPerson();

        cout << "Enter Employee ID: ";
        cin >> empID;

        cout << "Enter Salary: ";
        cin >> salary;
    }

    void showEmployee() {
        showPerson();

        cout << "Employee ID: " << empID << endl;
        cout << "Salary: " << salary << endl;
    }
};

int main() {
    Employee e;

    e.getEmployee();

    cout << "\nEmployee Details\n";
    e.showEmployee();

    return 0;
}
