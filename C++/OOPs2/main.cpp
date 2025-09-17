#include<iostream>
#include<string>
using namespace std;
 class Teacher{
  string name,subject;
  double salary;
  public:
     Teacher(string name, string subject, double salary){
     this->name=name;
     this->subject=subject;
     this->salary =salary;
    }
  void getInfo(){
cout << "name:" <<name<< endl;
cout << "subject:" <<subject<< endl;
cout << "salary:" <<salary<<endl;
  }
 };

int main(){
   Teacher t1("Richard","C++",250000);
t1.getInfo();


}
