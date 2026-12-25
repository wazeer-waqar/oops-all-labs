#include <iostream>
using namespace std;

template <typename T>
class Darray {
private:
    T* arr{};
    int size{};
    int capacity{};

public:
    Darray() {
        arr = new T[1];
        size = 0;
        capacity = 1;
    }

    Darray(const Darray<T>& other)
        : arr(nullptr), size(other.size), capacity(other.capacity) {
        if (capacity > 0) {
            arr = new T[capacity];
            for (int i = 0; i < size; ++i) {
                arr[i] = other.arr[i];
            }
        }
    }

    void push_back(T num) {
        if (size == capacity) {
            capacity *= 2;
            T* temp = new T[capacity];

            for (int i = 0; i < size; i++) {
                temp[i] = arr[i];
            }
            delete[] arr;
            arr = temp;
        }
        arr[size] = num;
        size++;
    }

    Darray& operator=(const Darray<T>& other) {
        if (this != &other) {
            delete[] arr;

            size = other.size;
            capacity = other.capacity;

            arr = new T[capacity];

            for (int i = 0; i < size; i++) {
                arr[i] = other.arr[i];
            }
        }
cout<<"assignment operator\n";
        return *this;
    }

    T& operator[](int index) {
        return arr[index];
    }

    const T& operator[](int index) const {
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

template <typename T>
ostream& operator<<(ostream& out, const Darray<T>& d) {
    for (int i = 0; i < d.getsize(); i++) {
        out << d[i] << " ";
    }
    return out;
}

template <typename T>
void printArrayConst(const Darray<T>& arr) {
    cout << "Const view: ";
    for (int i = 0; i < arr.getsize(); ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    Darray<char> d;
    Darray<int> f;
    d.push_back('y');
    d.push_back('f');
    d.push_back('v');
    d.push_back('d');
    d.push_back('a');
    d.push_back('s');
    d.push_back('g');
    d.push_back('h');
    d.push_back('x');

    for(int i{1};i<12 ; i++){
    f.push_back(i*2);
    }
    cout << "Size: " << d.getsize() << ", Capacity: " << d.getcapasity() << endl;
     cout << "Size: " << f.getsize() << ", Capacity: " << f.getcapasity() << endl;

    d[1] = 'x';
    f[1]=5;
    cout << "After modifying index 1 -> d[1] = " << d[1] << endl;
    cout << "After modifying index 1 -> f[1] = " << f[1] << endl;
    printArrayConst(d);
    printArrayConst(f);
    

    Darray<char> copied(d);
    copied[0] = 'g';
    cout << "Original d[0]: " << d[0] << ", Copied copied[0]: " << copied[0] << endl;

    Darray<char> assigned;
    assigned = d;
    Darray<int> hogya;
    hogya=f;
    cout << "Assigned array: " << assigned << endl;
    cout << "Final d: " << d << endl;

    cout << "Assigned array: " << hogya << endl;
    cout << "Final f: " << f << endl;
    return 0;
}