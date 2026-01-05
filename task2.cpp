#include <iostream>
using namespace std;

class Calculator {
public:
    void square(int* x) {
        *x = (*x) * (*x);
    }
};

int main() {
    int x = 6;
    Calculator c;
    c.square(&x);
    cout << x << endl;
    return 0;
}
