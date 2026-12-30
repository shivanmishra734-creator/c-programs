#include<stdio.h>
int main(){
// float rate = 10 , 
// principal = 1000 , 
// time = 1 , 
// SI = (principal*rate*time)/100 ; 
// printf("The Simple Interst Is %f", SI);
float r,p,t,si ;
printf("Enter Prncipal: ");
scanf("%f", &p);
printf("Enter Rate: ");
scanf("%f", &r);
printf("Enter Time: ");
scanf("%f", &t);
si = p*r*t/100;
printf("Simple Interst Is: %f", si);
    return 0 ; 
}