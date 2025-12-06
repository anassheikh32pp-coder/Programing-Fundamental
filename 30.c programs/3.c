#include <stdio.h>
int main() {
 int x = 7, y = 12, temp;
 temp = x;
 x = y;
 y = temp;
 printf("Interchanged Values: x = %d, y = %d\n", x, y);
 return 0;
}