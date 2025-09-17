//Write a class Laptop with members brand and price. Use a default constructor to initialize the values to "Unknown" and 0. Then create an object and display its details.
#include<iostream>
#include<string>
using namespace std;
class Laptop{
public:
    string brand;
    int price;
//cons.
Laptop(){
 brand = "Unknown";
 price = 0;
 }
 void display(){
 cout << "The brand is: "<< brand << "Price is :" << price << endl;
  }
};
 main(){
 Laptop l1;
 l1.display();
}
