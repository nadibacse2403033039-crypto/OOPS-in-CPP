
#include <stdio.h>

int main() {
   int size;

    printf("Enter array size: ");
    scanf("%d",&size);
    int a[size];
        int n = sizeof(a) / sizeof(a[0]);
    int sum = 0;
    int i;
    float average;

    // Calculate the sum of array elements
    for (i = 0; i < size; i++) {
        scanf("%d",&a[i]);
        //sum += a[i];
    }
    for (i = 0; i < size; i++) {
        sum += a[i];
    }

    // Calculate the average
      average = (float)sum / n;
    printf("Sum of array elements: %d\n", sum);
    printf("Average of array elements: %.2f\n", average);

    return 0;
}
