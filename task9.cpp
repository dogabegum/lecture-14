#include <iostream>
using namespace std;

class Car {
public:
    int speed;
};

int main() {
    Car c;
    c.speed = 120;

    Car* p = &c;
    cout << p->speed << endl;

    return 0;
}
