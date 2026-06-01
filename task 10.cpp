#include <iostream>
using namespace std;

class Calculator {
public:
    int add(int a, int b) {
        return a + b;
    }

    int subtract(int a, int b) {
        return a - b;
    }
};

int main() {
    Calculator c;

    cout << "Addition = " << c.add(10, 5) << endl;
    cout << "Subtraction = " << c.subtract(10, 5) << endl;

    return 0;
}
