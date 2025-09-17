#include <stdio.h>
#include <stdlib.h>

int main()
{
    int month;

    printf("Enter the month's number (1-12) :");
    scanf("%d",&month);

    switch(month){

    case 1:
    printf("The month is January and is of 31 days ");
    break;

    case 2:
    printf("The month is February and is of 28 days ");
    break;

    case 3:
    printf("The month is March and is of 31 days ");
    break;

    case 4:
    printf("The month is April and is of 30 days ");
    break;

    case 5:
    printf("The month is May and is of 31 days ");
    break;

    case 6:
    printf("The month is June and is of 30 days ");
    break;

    case 7:
    printf("The month is July and is of 31 days ");
    break;

    case 8:
    printf("The month is August and is of 31 days ");
    break;

    case 9:
    printf("The month is September and is of 30 days ");
    break;

    case 10:
    printf("The month is October and is of 31 days ");
    break;

    case 11:
    printf("The month is November and is of 30 days ");
    break;

    case 12:
    printf("The month is December and is of 31 days ");
    break;
    }
    return 0;
}
