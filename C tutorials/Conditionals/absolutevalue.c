#include<stdio.h>
int main(){
int x ;
printf("Enter a number : ");
scanf("%d", &x);
if(x>=0) printf("Absolute value is : %d", x);
if(x<0) {
    // make it positive
    x = x*(-1);
    printf("Absolute value is : %d\n", x); }

    // or you can also do like this 
    printf("Enter a number : ");
scanf("%d", &x);
if(x<0) x = x*(-1);
    printf("Absolute value is : %d", x); 
    return 0 ;
}