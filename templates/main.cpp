#include <fstream>
#include <iostream>

using namespace std;

void printArrayConst(const Darray& arr) {
    cout << "Const view: ";
    for (int i = 0; i < arr.getsize(); ++i) {
        cout << arr[i] << " "; 
    }
    cout << endl;
}

int main() {
    Darray d;

    d.push_back(10);
    d.push_back(20);
    d.push_back(30);
    cout << "Size: " << d.getsize() << ", Capacity: " << d.getcapasity() << endl;

    d[1] = 250;
    cout << "After modifying index 1 -> d[1] = " << d[1] << endl;

    printArrayConst(d);

    Darray copied(d);
    copied[0] = 999;
    cout << "Original d[0]: " << d[0] << ", Copied copied[0]: " << copied[0] << endl;
    Darray assigned;
    assigned = d;
    cout << "Assigned array: " << assigned << endl;
    cout << "Final d: " << d << endl;
    ofstream fout("darray_output.txt");
    if (fout.is_open()) {
        fout << d << endl;
        fout.close();
        cout << "Saved to darray_output.txt successfully." << endl;
    }
    return 0;
}