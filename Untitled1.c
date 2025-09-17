#include<stdio.h>
int main()
{
 int marks;
 printf("Enter: ");
    scanf("%d", &marks);
    if (marks < 0 || marks > 100) {
        printf("Invalid marks entered.\n");
        return 1;
    }
    switch (marks){
case 1:
    printf("A+");
    break;
case 2:
    printf("B");
    break;
case 3:
    printf("D");
    break;

default:
printf("Fail");
}
        return 0;
}
