#include <stdio.h>
int main() {
 int year, presentYear, months;
 scanf("%d %d", &year, &presentYear);
 months = (presentYear - year) * 12;
 printf("Months: %d", months);
 return 0;}
