#include <stdio.h>
int main() {
 float a, b, c, d, e;
 scanf("%f %f %f %f %f", &a, &b, &c, &d, &e);
 float total = a + b + c + d + e;
 float avg = total / 5;
 printf("Total = %.2f\nAverage = %.2f\n", total, avg);
 return 0;
}