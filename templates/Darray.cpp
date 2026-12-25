#include <iostream>
using namespace std;

class Darray{
private:
    int* arr{};
    int size{};
    int capacity{};
public:
Darray(){
     arr = new int[1];
    size=0;
    capacity=1;
}
Darray(const Darray& other)
    : arr(nullptr), size(other.size), capacity(other.capacity) {
    if (capacity > 0) {
        arr = new int[capacity];
        for (int i = 0; i < size; ++i) {
            arr[i] = other.arr[i];
        }
    }
}
// Darray :: Darray(int* num){
//     int size1=num.size();
//     arr=new int[size1];
//     for(int i{};i<size1;i++){
//         arr[i]=nums[i];
//     }
//     size=size1;
//     capacity=size1;

// }
void push_back(int num){
    if(size==capacity){
        capacity*=2;
        int* temp = new int[capacity];

         for (int i = 0; i < size; i++)
        {
            temp[i] = arr[i];
        }
        delete[] arr;
        arr = temp;
    }
    arr[size] = num;

    size++;
}

Darray& operator=(const Darray& other) {

        if (this != &other) {

            delete[] arr;

            size = other.size;
            capacity = other.capacity;

            arr = new int[capacity];

            for (int i = 0; i < size; i++) {
                arr[i] = other.arr[i];
            }
        }

        return *this;
    }

int& operator[](int index) {
    return arr[index];
}

const int& operator[](int index) const {
    return arr[index];
}

 

int getsize() const {
    return size;
}

int getcapasity() const {
    return capacity;
}

~Darray() {
    delete[] arr;
    size = 0;
    capacity = 0;
}


};
  ostream& operator<<(ostream& out, const Darray& d) {
    for (int i = 0; i < d.getsize(); i++) {
        out << d[i] << " ";
    }
    return out;
}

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
    return 0;
}

