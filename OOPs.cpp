#include<iostream>
using namespace std;

   class Bank_Acc{
   private:
    string acc_holderName;
    int amount;
   public:
Bank_Acc(string name, int totalamount){
acc_holderName = name;
totalamount = amount;
}

 void Deposite(int amt){
   amount += amt;]
 }
 void Withdraw(int amt){
   if(amt<=amount){
    amount -= amt;
   }else{
   cout<<"Insufficient balance:"<<endl;
   }
}
  void display(){
  cout<<acc_holderName<<"ur amount is: "<< amount <<endl;
   }
};
   main(){
   Bank_Acc b1("Kaifa",50000);
   b1.Deposite (40000);
   b1.Withdraw (10000);
   b1.display();
   return 0;
   }
