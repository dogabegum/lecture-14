#include <iostream>
using namespace std;

class Student {
    int id;
    int grade;
public:
    Student() : id(0), grade(0) {}
    Student(int i, int g) : id(i), grade(g) {}
    bool isPassed() {
        return grade >= 50;
    }
};

int main() {
    Student s[3] = { Student(1, 40), Student(2, 75), Student(3, 60) };

    int passed = 0;
    for (int i = 0; i < 3; i++) {
        if (s[i].isPassed()) passed++;
    }
    cout << passed << endl;
    return 0;
}
