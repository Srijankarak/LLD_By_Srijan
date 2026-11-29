#include <iostream>
using namespace std;

// <<abstract>>
// declared only
class Shape { // abstract
public:
    virtual double area() = 0; // pure virtual
    virtual ~Shape() {}
};

class Circle : public Shape {
private:
    double r;

public:
    Circle(double r) : r(r) {}

    double area() override {
        return 3.14159 * r * r;
    }
};

int main() {
    // Shape s; -> compile error
    Circle c(2);
    cout << c.area() << "\n";
    return 0;
}
