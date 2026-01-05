#include <iostream>
using namespace std;

class Numbers {
    int* data;
    int size;
public:
    Numbers(int s) {
        size = s;
        data = new int[size];
        for (int i = 0; i < size; i++) cin >> data[i];
    }
    ~Numbers() {
        delete[] data;
    }
    int max() {
        int m = data[0];
        for (int i = 1; i < size; i++) if (data[i] > m) m = data[i];
        return m;
    }
};

int main() {
    int n;
    cin >> n;
    Numbers nums(n);
    cout << nums.max() << endl;
    return 0;
}
