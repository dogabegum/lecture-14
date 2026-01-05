#include <iostream>
using namespace std;

class Box {
    int* value;
public:
    Box() {
        value = new int;
        *value = 0;
    }
    ~Box() {
        delete value;
    }
    void set(int v) {
        *value = v;
    }
    int get() {
        return *value;
    }
};

int main() {
    Box b;
    b.set(99);
    cout << b.get() << endl;
    return 0;
}
