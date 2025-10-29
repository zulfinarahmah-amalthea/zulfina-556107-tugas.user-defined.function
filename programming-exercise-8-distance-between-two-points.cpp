#include <iostream>
#include <cmath>
using namespace std;

// calculate distance between two points
double distance(double x1, double y1, double x2, double y2) {
    return sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2)); // formula giben in question
}

// calculate the radius of the circle
double radius(double x1, double y1, double x2, double y2) {
    return distance(x1, y1, x2, y2); 
}

// calculate circumference
double circumference(double r) {
    const double pi = 3.1416; // to always keep the value of pi
    return 2 * pi * r;
}

// calculate area
double area(double r) {
    const double pi = 3.1416;
    return pi * pow(r, 2);
}

int main() {
    double x1, y1, x2, y2;

    cout << "Coordinate of the center of the circle (x1, y1): ";
    cin >> x1 >> y1;
    cout << "Coordinate of a point on the circle (x2, y2): ";
    cin >> x2 >> y2;

    double r = radius(x1, y1, x2, y2);
    double d = 2 * r;
    double c = circumference(r);
    double a = area(r);

    // print the output
    cout << fixed; // so that the value is shown in fixed-point notation
    cout.precision(2); // showing 2 number of digits after the decimal point
    cout << "The radius of the circle is: " << r << endl;
    cout << "The diameter of the circle is: " << d << endl;
    cout << "The circumference of the circle is: " << c << endl;
    cout << "The area of the circle is: " << a << endl;

    return 0;
}