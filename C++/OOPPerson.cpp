//Make a class Person with a private variable age. Create a setter function to set the age and a getter function to return it.
#include<iostream>
#include<string>
using namespace std;
class Person{
private :
    int age;
public :
    void setAge(int a){
    age = a;
}
    int getAge(){
    return age;
    }
};

main(){
Person p1;
p1.setAge(21);
cout << "Age is: " << p1.getAge() << endl;
}
