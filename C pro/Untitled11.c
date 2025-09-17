#include<stdio.h>
int main(){

int a[7]={10,16,100,18,38,88,78};
int i;
int big;
big = a[0];
  for (i=1; i<7; i++){
    if (a[i]>big){
        big = a[i];
    }
}
printf("%d",big);
}
