#include <iostream>
#include <cmath>    // for sqrt function
using namespace std;

int main() 
{
    float a, b, c, s, area;

    cout << "Enter the three sides of the triangle: ";
    cin >> a >> b >> c;

    // Calculate semi-perimeter
    s = (a + b + c) / 2;

    // Calculate area using Heron's formula
    area = sqrt(s * (s - a) * (s - b) * (s - c));

    cout << "Area of the triangle = " << area;

    return 0;
}
