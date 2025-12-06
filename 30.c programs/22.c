#include <stdio.h>
int main() {
 char name[50], gender[10];
 int age;
 float height;
 scanf("%s %d %f %s", name, &age, &height, gender);
 printf("Name: %s\nAge: %d\nHeight: %.2f\nGender: %s\n", name, age, height, gender);
 return 0;
}
