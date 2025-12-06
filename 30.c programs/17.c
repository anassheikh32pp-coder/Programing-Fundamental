#include <stdio.h>
int main() {
 double n = 15.58971;
 int i = (int)n;
 double f = n - i;
 printf("Integral = %d\nFractional = %.5f\n", i, f);
 return 0;
}
