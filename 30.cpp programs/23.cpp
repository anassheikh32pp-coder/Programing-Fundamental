#include <iostream>
using namespace std;
int main() {
 double r;
 cin >> r;
 double area = 3.1416 * r * r;
 double circum = 2 * 3.1416 * r;
 cout << "Area = " << area << endl;
 cout << "Circumference = " << circum << endl;
 return 0;
}