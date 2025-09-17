#include<stdio.h>
int main(){

  int a[7]={12, 13, 14, 16, 100, 17, 55};
  int i, big;
big = a[0];

  for (i=0; i<7; i++){
    if (a[i]> big){
    printf("Biggest num %d",big);

    }

  }
return 0;
}
