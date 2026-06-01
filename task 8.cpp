#include <iostream>
using namespace std;

class Rectangle {
    int length, width;

public:
    Rectangle(int l, int w) {
        length = l;
        width = w;
    }

    void displayArea() {
        cout << "Area = " << length * width << endl;
    }
};

int main() {
    Rectangle r(8, 4);

    r.displayArea();

    return 0;
}
