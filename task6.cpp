#include <iostream>
using namespace std;

class Analyzer {
public:
    double average(int* arr, int size) {
        long long sum = 0;
        for (int i = 0; i < size; i++) sum += arr[i];
        return (size > 0) ? (double)sum / size : 0.0;
    }
};

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    Analyzer a;
    cout << a.average(arr, 5) << endl;
    return 0;
}
