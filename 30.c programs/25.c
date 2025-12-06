#include <stdio.h>
#include <math.h>

int main() {
    float a, b, c, s, area;

    // Input three sides
    printf("Enter the three sides of the triangle: ");
    scanf("%f %f %f", &a, &b, &c);

    // Calculate semi-perimeter
    s = (a + b + c) / 2;

    // Calculate area using Heron's formula
    area = sqrt(s * (s - a) * (s - b) * (s - c));

    // Display result
    printf("Area of the triangle = %.2f", area);

    return 0;
}
