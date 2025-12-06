#include <stdio.h>
int main() {
 float a, b, c;
 scanf("%f %f %f", &a, &b, &c);
 float disc = b * b - 4 * a * c;
 printf("Disc = %.2f\n", disc);
 return 0;
}