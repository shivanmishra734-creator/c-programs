#include<stdio.h>
int main(){
int x = 54;
printf("%d\n", x);
x++ ; //  // x = x + 1 // x = 55 // post increment operators 
printf("%d\n", x);
x++ ;  // x = x + 2 // x = 56
printf("%d\n", x);
 // ++x ;  pre increment operators
x = x * 8 ; // x =  448
printf("%d\n", x);
x-- ; //  // x = 447 // post decrement operators
printf("%d\n", x);
// --x ;  pre decrement operators
printf("\n");
 int y = 54;
printf("%d\n", y);
printf("%d\n", y++);
printf("%d\n", y);
printf("\n");
int z = 54;
printf("%d\n", y);
printf("%d\n", ++y);
printf("%d\n", y);
    return 0 ;
}