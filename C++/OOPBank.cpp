//Create a class BankAccount with a private variable balance. Use a constructor to set an initial balance, and two functions:
#include<iostream>
#include<string>
using namespace std;
class Bank_Acc{
private:
    int balance;
public:
//Cons.
Bank_Acc(int initialB){
balance = initialB;
}
void deposite(int amount){
balance += amount;
}
void showB(){
cout <<"Your balance is :" << balance <<endl;
   }
};
main(){
Bank_Acc b1(50000);
b1.showB();
b1.deposite(20000);
b1.showB();
}
