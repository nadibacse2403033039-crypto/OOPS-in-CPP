#include <stdio.h>
#include <math.h>

float area_circle(float radius) {
 return M_PI * radius * radius;
}

// Function to calculate area of rectangle
float area_rectangle(float length, float width) {
    return length * width;
}

// Function to calculate area of right-angled triangle
float area_triangle(float base, float height) {
    return 0.5 * base * height;
}

int main() {
    int choice;
    float param1, param2, result;

    printf("Area Calculator\n");
    printf("1. Circle\n");
    printf("2. Rectangle\n");
    printf("3. Right-Angled Triangle\n");
    printf("Enter your choice (1-3): ");
    scanf("%d", &choice);

    switch(choice) {
  case 1 :
     printf("Enter radius of the circle: ");
     scanf("%f", &param1);
     result = area_circle(param1);
     printf("Area of circle with radius %.2f = %.2f\n", param1, result);
    break;

 case 2:
     printf("Enter length and width of the rectangle: ");
     scanf("%f %f", &param1, &param2);
     result = area_rectangle(param1, param2);
     printf("Area of rectangle (%.2f x %.2f) = %.2f\n", param1, param2, result);
    break;

 case 3:
     printf("Enter base and height of the right-angled triangle: ");
     scanf("%f %f", &param1, &param2);
     result = area_triangle(param1, param2);
     printf("Area of right-angled triangle (base %.2f, height %.2f) = %.2f\n", param1, param2, result);
    break;

default:
  printf("Invalid choice!\n");
    }

    return 0;
}
