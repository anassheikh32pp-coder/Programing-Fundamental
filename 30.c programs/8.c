#include <stdio.h>
int main() {
 float f;
 scanf("%f", &f);
 float c = 5.0 / 9.0 * (f - 32);
 printf("Celsius = %.2f\n", c);
 return 0;
}