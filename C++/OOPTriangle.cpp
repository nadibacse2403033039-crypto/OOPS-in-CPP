//Make a class Rectangle with two integers length and width. Write a function area() that calculates and returns the area. Take values using a function and then show the area.
#include<iostream>
#include<string>
using namespace std;
class Rectangle{
  public:
  int length;
  int width;

void setValue(int l, int w){
length = l;
width = w;
}
 int area(){
 return length*width;
   }
 };

 main(){
 Rectangle r1;
 r1.setValue(20,5);
  cout << "Area is : "<< r1.area()<< endl;
 }
