#include<stdio.h>
int main(){
int size;
printf("Enter size  ");
scanf("%d",size);
int a[size];
int i;
printf("Enter array elements ");

int N = sizeof (a)/ sizeof (a[0]);
int sum = 0;
float ave;
   for(i=0; i<a[size]; i++){
    scanf("%d",a[i]);
    }for(i=0; i<a[size]; i++){
    sum+=a[i];
    }
    ave = (float)sum /N;
    printf("%d\n",sum);
    printf("%\.2f",ave);
return 0;


}
