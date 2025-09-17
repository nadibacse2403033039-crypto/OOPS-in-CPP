//Create a class Calculator with two numbers. Add functions add(), subtract(), multiply(), and divide(). Create one object and test all functions.
#include<iostream>
#include<string>
using namespace std;
class Calc{
public:
int a,b;

 void setValue(int A, int B){
a = A;
b = B;
}
 int add(){ return a+b; }
int sub(){ return a-b; }
int mul(){ return a*b; }
float div(){ return float(a/b); }
};

 main(){
 Calc c1;
 c1.setValue(2,5);
 cout << "The sum is :"<<c1.add()<<endl;
 cout << "The minus is :"<<c1.sub()<<endl;
 cout << "The into is :"<<c1.mul()<<endl;
 cout << "The division is : "<< c1.div()<<endl;
 }
