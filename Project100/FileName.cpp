#include <iostream>
#include <cmath>
using namespace std;

class Figure {
public:
    virtual double Area() { return 0; }
    virtual double Perimeter() { return 0; }
};

class Triangle : public Figure {
    double a, b, c;
public:
    Triangle(double x, double y, double z) : a(x), b(y), c(z) {}
    double Area() {
        double p = (a + b + c) / 2;
        return sqrt(p * (p - a) * (p - b) * (p - c));
    }
    double Perimeter() {
        return a + b + c;
    }
};

class Rectangle : public Figure {
    double w, h;
public:
    Rectangle(double w_, double h_) : w(w_), h(h_) {}
    double Area() {
        return w * h;
    }
    double Perimeter() {
        return 2 * (w + h);
    }
};

class Circle : public Figure {
    double r;
public:
    Circle(double r_) : r(r_) {}
    double Area() {
        return 3.14 * r * r;
    }
    double Perimeter() {
        return 2 * 3.14 * r;
    }
};

int main() {
    Triangle t(3, 4, 5);
    Rectangle r(4, 6);
    Circle c(5);

    cout << t.Area() << " " << t.Perimeter() << endl;
    cout << r.Area() << " " << r.Perimeter() << endl;
    cout << c.Area() << " " << c.Perimeter() << endl;

    return 0;
}
