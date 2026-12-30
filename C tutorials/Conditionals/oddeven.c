
#include <stdio.h>
int main (){
int x ;
printf("Enter a number : ");
scanf("%d",&x);
// (==) it is equals to sign in c
// (!=) and this is not equals to sign in c
if(x%2 == 0) printf("Even number");
if (x%2 != 0) printf("Odd number");
    return 0 ;
}