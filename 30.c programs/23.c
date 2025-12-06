#include <stdio.h>
int main() {
 float r;
 scanf("%f", &r);
 float area = 3.1416 * r * r;
 float circum = 2 * 3.1416 * r;
 printf("Area = %.2f\nCircumference = %.2f\n", area, circum);
 return 0;
}