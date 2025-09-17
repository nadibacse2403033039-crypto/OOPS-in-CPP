#include<iostream>
#include<string>
using namespace std;
class Teacher{
private:
    double salary;
 public:
string name;
string dept;
string sub;

 void changeDept(string newDept){
 dept=newDept;
 }
 void setSalary(double s){
     salary = s;
 }
 double getsalary() {
 return salary;
 }
};

  class Student{
  public:
  string name;
  string ID;
  string dept;
};
  int main(){
  Teacher t1;
  t1.name="Ana";
   t1.dept="CSE";
    t1.sub="C++";
     t1.setsalary(50000);
cout << t1.name << endl;
cout << t1.dept << endl;
cout << t1.sub << endl;
cout << t1.setsalary() <<endl;

 Student s1;
 s1.name="Kaifa";
 s1.ID="CSE2403033039";
 s1.dept="CSE";
 cout << s1.name << endl;
cout << s1.dept << endl;
cout << s1.ID << endl;

  return 0;
  }
