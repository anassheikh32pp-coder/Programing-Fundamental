#include <stdio.h>
int main() {
 int rollNo;
 float pf, ic, cg, total, average;
 scanf("%d", &rollNo);
 scanf("%f %f %f", &pf, &ic, &cg);
 total = pf + ic + cg;
 average = total / 3;
 printf("Roll No: %d\n", rollNo);
 printf("Total: %.2f\n", total);
 printf("Average: %.2f", average);
 return 0;
}
