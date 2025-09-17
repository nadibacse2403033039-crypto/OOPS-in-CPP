#include <stdio.h>
void for_Func(int i);
void do_Func(int i);
void while_Func(int i);

int main()
{
    int i, loop;
    printf("enter ");
    scanf("%d",&i);
    printf("Which loop you want ton choose ");
    scanf("%d",&loop);
    if(loop==1){
    for_Func(i);
    }else if(loop==2){
    do_Func(i);
    }else{
    while_Func(i);
    }
    return 0;
}
void for_Func(int i){
  for(i; i<=10; i++){
    printf("%d\n",i);
  }
}
void do_Func(int i){
do{
    printf("%d\n",i);
    i++;
}while(i<=20);
}
void while_Func(int i){
while(i<=30){
printf("%d\n",i);
i++;
}
}
