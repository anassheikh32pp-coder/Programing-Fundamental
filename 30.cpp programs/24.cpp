#include <iostream>
using namespace std;
int main() {
 double a, b, c, d, e;
 cin >> a >> b >> c >> d >> e;
 double total = a + b + c + d + e;
 double avg = total / 5;
 cout << "Total = " << total << endl;
 cout << "Average = " << avg << endl;
 return 0;
}