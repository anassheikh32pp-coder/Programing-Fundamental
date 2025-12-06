#include <iostream>
using namespace std;
int main() {
 int a = 5, b = 10, t;
 t = a;
 a = b;
 b = t;
 cout << "a = " << a << ", b = " << b << endl;
 return 0;
}