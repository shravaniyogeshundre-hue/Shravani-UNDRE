#include <iostream>
#include <fstream>
using namespace std;

int main() {
    string data;

    // Creating a file
    ofstream fout("data.txt");

    fout << "Welcome to C++ File Handling";

    fout.close();

    cout << "File Created Successfully!\n";

    // Updating the file
    ofstream update("data.txt", ios::app);

    update << "\nFile Updated Successfully";

    update.close();

    cout << "File Updated Successfully!\n";

    // Reading the file
    ifstream fin("data.txt");

    cout << "\nFile Contents:\n";

    while (getline(fin, data)) {
        cout << data << endl;
    }

    fin.close();

    return 0;
}
