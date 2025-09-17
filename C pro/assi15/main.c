#include <stdio.h>

int fac(int);
int main() {
    int a, f;
    printf("Enter a number to find factorial: ");
    scanf("%d", &a);
    f = fac(a);
    printf("The factorial of %d is %d", a, f);
    return 0;
}

int fac(int p) {
    int i, factorial = 1;
    for(i = 1; i <= p; i++) {
        factorial *= i;
    }
    return factorial;
}
