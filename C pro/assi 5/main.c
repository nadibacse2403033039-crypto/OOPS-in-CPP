
  #include <stdio.h>

    int main()
 {
    int big,small,a,b,c;

     printf("Enter 1st number : ");
    scanf("%d",&a);
     printf("Enter 2nd number : ");
    scanf("%d",&b);
     printf("Enter 3rd number : ");
    scanf("%d",&c);

   big = a;
    if(big < b){
    big = b;
   }
    if(big < c){
    big = c;
   }
    printf("Largest number is %d\n",big);

   small=a;
   if(small>b){
   small=b;
   }
   if(small>c){
   small=c;
   }
   printf("Smallest number is %d",small);

    return 0;
}
