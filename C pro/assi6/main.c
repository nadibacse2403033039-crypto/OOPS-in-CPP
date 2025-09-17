#include <stdio.h>

int main()
{
    int num;
    printf("\t\t\tIdentify the number");
    printf("\n\nEnter a number : ");
    scanf("%d",&num);

    if (num >= 0){
   printf("\nThe number is Positive ",num);
   } else {
       printf("\nThe number is Negative ",num);
   }

    return 0;
}
