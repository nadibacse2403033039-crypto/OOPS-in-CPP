
#include <stdio.h>

void Func_Swap(int *a, int *b);
void main(){
int a, b;

    printf("Enter values for a and b\n  ");
    scanf("%d%d", &a, &b);

    printf("\n\nBefore swapping: a = %d and b = %d\n",a,b);

    Func_Swap(&a,&b);
   /* int temp;
    temp = a;
    a=b;
    b=temp;*/
    printf("\nAfter swapping: a = %d and b = %d\n", a,b);

    return 0;
}

void Func_Swap(int *a, int *b){
   int temp;
   //using Pointer *
   temp = *a;
   *a = *b;
   *b = temp;
   }
