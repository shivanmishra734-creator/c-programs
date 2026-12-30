#include <stdio.h>
int main (){
    int x, y;
    //  Arithmetic Operators
    // Write a c program to read two numbers and find their addition, substraction, multiplication, division , modulus
printf("Enter first number: ");
scanf("%d", &x);
printf("Enter second number: ");
scanf("%d", &y);
printf("The sum of two numbers is: %d\n " , x+y);
printf("The subtraction of two numbers is: %d\n " , x-y);
printf("The multiplication of two numbers is: %d\n " , x*y);
printf("The division of two numbers is: %d\n " , x/y);
printf("Remainder is : %d\n " , x%y);
    return 0;
}