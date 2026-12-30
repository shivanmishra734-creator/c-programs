#include<stdio.h>
int main(){
float sp , cp ;
printf("Enter the cost price: Rs ");
scanf("%f", &cp);
printf("Enter the selling price: Rs ");
scanf("%f", &sp);
if(sp > cp)
 printf("Profit is %f Rs", sp - cp);
if(sp < cp)
printf("Loss is %f Rs", cp - sp);
if(sp  == cp)
printf("No profit, No loss");
    return 0;
}