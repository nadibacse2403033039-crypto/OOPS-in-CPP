#include <iostream>
using namespace std;

class Cal{
public:
    int Multi(int a, int b){
    return a*b;
    }
int Multi(int a, int b, int c){
    return a*b*c;
   }

};
   main(){
   Cal c1;
   cout<<c1.Multi(2,1)<<endl;
   cout<<c1.Multi(2,3,4)<<endl;
   }
