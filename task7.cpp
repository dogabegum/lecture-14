#include <iostream>
using namespace std;

class Util {
public:
    void swap(int* a, int* b) {
        int t = *a;
        *a = *b;
        *b = t;
    }
};

int main() {
    int x = 10, y = 20;
    Util u;
    u.swap(&x, &y);
    cout << x << " " << y << endl;
    return 0;
}
