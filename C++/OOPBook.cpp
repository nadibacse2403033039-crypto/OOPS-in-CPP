//Create a class Book with title (string) and price (int). Write a function to display the details. Create two objects with different values and show their info.
#include<iostream>
#include<string>
using namespace std;

class Book{
public:
    string title;
    int price;

void display(){
cout <<"The book is :"<< title << " price:"<< price << endl;
}
};
main(){
Book b1, b2;
b1.title = "TWISTED LIES";
b1.price = 600;
b2.title = "VARITY";
b2.price = 400;
  b1.display();
  b2.display();
}
