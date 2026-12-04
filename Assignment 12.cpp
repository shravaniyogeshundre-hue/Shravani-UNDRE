#include <iostream>
using namespace std;

template <class T>
class Data {
    T value;

public:
    void getData() {
        cout << "Enter value: ";
        cin >> value;
    }

    void display() {
        cout << "Stored Value: " << value << endl;
    }
};

int main() {
    Data<int> d1;
    Data<float> d2;
    Data<string> d3;

    cout << "Enter Integer Data\n";
    d1.getData();

    cout << "\nEnter Decimal Data\n";
    d2.getData();

    cout << "\nEnter Text Data\n";
    d3.getData();

    cout << "\nDisplaying Data\n";

    d1.display();
    d2.display();
    d3.display();

    return 0;
}
