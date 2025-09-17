#include<iostream>
using namespace std;

void Waiver_cal (float cgpa);
int main(){
string name;
string id;
float cgpa;
cout<<"Name :"<<endl;
cin>>name;
cout<<"ID :"<<endl;
cin>>id;
cout<<"CG :"<<endl;
cin>>cgpa;
Waiver_cal(cgpa);
}

    void Waiver_cal(float cgpa){
 if(cgpa==4.00){
    cout<<"Waiver:35%";
 }else if (cgpa>=3.91){
 cout<<"Waiver : 30%";
 }else{
 cout<<"Sorry";
 }
}
