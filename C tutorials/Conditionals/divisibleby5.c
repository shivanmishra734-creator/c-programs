#include <stdio.h>
int main (){
int x;
printf("Enter a positive integer: ");
scanf("%d", &x);
if(x%5 == 0) printf("Divisble by 5");
if(x%5 != 0) printf(" Not divisble by 5");
    return 0 ;
}