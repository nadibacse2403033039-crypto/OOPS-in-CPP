#include<iostream>
#include<string>
using namespace std;
class Teacher{
 public:
string name;
string dept;
string subject;
double salary;

 void changeDept(string newDept){
 dept=newdept;
 }
};
  int main(){
  Teacher t1;
  t1.name="Ana";
   t1.dept="CSE";
    t1.sub="C++";
     t1.salary=50000;
cout << t1.name << endl;
cout << t1.dept << endl;
cout << t1.sub << endl;
cout << t1.salary << endl;
  return 0;
  }




N
