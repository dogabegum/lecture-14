#include <iostream>
using namespace std;

int main() {
    int a = 10, b = 20, c = 30;
    int* ptrs[3] = {&a, &b, &c};

    for (int i = 0; i < 3; i++) {
        cout << *ptrs[i] << " ";
    }
    cout << endl;

    return 0;
}
