#include <stdio.h>
int main (){
// sum of digits of a 3 numbers
int n , sum;
printf("Ener a 3 digit number: ");
scanf("%d", &n);

sum = n / 100 + (n / 10) % 10 + n % 10;
printf("sum of digits = %d", sum);
return 0;
}