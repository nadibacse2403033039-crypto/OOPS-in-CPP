
#include <stdio.h>
#include <math.h>

float calculateArea(float radius);

int main() {
    float radius, area;

    printf("Enter the radius of the circle: ");
    scanf("%f", &radius);

    area = calculateArea(radius);

    printf("Area of the circle with radius %.2f is: %.2f\n", radius, area);

    return 0;
    }
// Function definition to calculate area of circle
float calculateArea(float radius) {
    const float PI = 3.14159;
    return PI * pow(radius, 2);
    }
