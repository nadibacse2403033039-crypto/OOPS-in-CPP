
#include <stdio.h>

int main()
{
  int number;

  printf("Enter your number :");
  scanf("%d",&number);

   if(number>100 && number<0){
   printf("Its an invalid number");
 }
   else if(number>=80 && number<=100){
   printf("You got A+");
 }
   else if(number>=70 && number<=79){
   printf("You got A");
 }
   else if(number>=60 && number<=69){
   printf("You got A");
 }
   else if(number>=50 && number<=59){
   printf("You got B");
 }
   else if(number>=40 && number<=49){
   printf("You got C");
 }
   else if(number>=00 && number<=32){
   printf("You got F");

 }
       return 0;
}
