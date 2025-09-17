//Create a class Car with two data members: brand (string) and year (int). Write a function to display them.
//Create one object and display its details.
#include<iostream>
#include<string>
using namespace std;
class Car{
public:
string brand;
int year;
 void Display(){
cout<<"Car brand: " <<brand<<", Year: "<< year <<endl;
 }
};
main(){
Car c1;
c1.brand = "Ferrari";
c1.year = 2019;
c1.Display();
}
