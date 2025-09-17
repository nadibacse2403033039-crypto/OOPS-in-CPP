#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i=0;
    for (i=0; ; i++){
    printf("infinite");
    }
    while(i>=0){
    printf("While infinite");
    }
    do{
    printf("Do While loop");
    }while(i>=0);

    return 0;
}
