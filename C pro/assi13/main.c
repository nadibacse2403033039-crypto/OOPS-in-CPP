
#include <stdio.h>

int main()
{

   int i;
   int a[7]= {15, 17, 12, 19, 13, 11, 16};
   int small;

   small = a[0];

  for (i=1; i<7; i++)
  {
    if (a[i] < small){
      small = a[i];
    }
  }
  printf("The smallest number is ~ %d", small);

    return 0;
}
