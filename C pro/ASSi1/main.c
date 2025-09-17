
  #include <stdio.h>

   int main()
{  //To convert F to C
   float Fahrenheit, Celsius;



   printf("Enter the temp in fahrenheit: ");
   scanf("%f",&Fahrenheit); //read the num of F



    Celsius = ((Fahrenheit - 32)*5) / 9; //formula of C
    printf("The celsius is : %.2f", Celsius);
    return 0;
}
