//Create a class Student with name and age. Use a constructor to initialize these values, and a function to display them. Create two objects.
#include<iostream>
#include<string>
using namespace std;
class Student{
public:
string name;
int age;
//Constructor
Student(string n, int a){
name = n;
age = a;
}
void display(){
cout << "Name is: "<<name<< "Age is: "<< age << endl;
}
};
main(){
Student s1("Kai", 21);
Student s2("Josh", 29);
s1.display();
s2.display();
}
