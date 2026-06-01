#include <iostream>
using namespace std;

class Rectangle {
    int length, width;

public:
    Rectangle(int l, int w) {
        length = l;
        width = w;
    }

    int area() {
        return length * width;
    }
};

int main() {
    Rectangle r1(4, 5);
    Rectangle r2(6, 7);

    if (r1.area() > r2.area())
        cout << "Rectangle 1 has bigger area." << endl;
    else if (r2.area() > r1.area())
        cout << "Rectangle 2 has bigger area." << endl;
    else
        cout << "Both rectangles have equal area." << endl;

    return 0;
}
