#include <iostream>
using namespace std;

#define PI 3.1417   // defining the value of pi

int main() 
{
    float radius, area;

    cout << "Enter radius of the circle: ";
    cin >> radius;

    area = PI * radius * radius;   // Area formula

    cout << "Area of the circle = " << area;

    return 0;
}
