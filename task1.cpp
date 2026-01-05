#include <iostream>
using namespace std;

class IntArray {
    int* data;
    int size;
public:
    IntArray(int s) {
        size = s;
        data = new int[size];
    }
    ~IntArray() {
        delete[] data;
    }
    void fill(int value) {
        for (int i = 0; i < size; i++) data[i] = value;
    }
    int sum() {
        int s = 0;
        for (int i = 0; i < size; i++) s += data[i];
        return s;
    }
};

int main() {
    IntArray a(5);
    a.fill(3);
    cout << a.sum() << endl;
    return 0;
}
