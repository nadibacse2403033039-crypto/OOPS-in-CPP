
#include <stdio.h>

  int main()
//Even numbers from 1 to N
{
    int i;
    int N;
   printf("\t\t\tEnter your number from 1 to N");
   printf("\nYour number :");
   scanf("%d",&N); //read from coder

      for (i=1; i<=N; i++) //loop
  {
       if (i %2 ==1 )
    {
    printf("Even numbers between 1 to N are : %d",i);
    printf("\n");
    }
  }
           return 0;
}
