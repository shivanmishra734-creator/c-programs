#include<stdio.h>
int main(){
int x;
printf("Enter an integer: ");
scanf("%d",  &x);
//Typecasting
float y = (float)x;
printf("The half of the integer is: %f", y/2);
    return 0 ;
}