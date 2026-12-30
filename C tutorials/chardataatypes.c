#include <stdio.h>
int main (){
    //ASCII VALUE
    //'a to z' = 97 to 122 , 'A to Z'= 65 to 90, '0 to 9' = 48 to 57
char ch = '$';
printf("%c\n", ch);
char x = '@';
    printf("%d\n", x); // implicit 
int ascii = (int)x;
printf("%d\n", ascii); // explicit
int y = 38;
printf("%c\n" , y); // implicit
char ascii1 = (char)y; // explicit
printf("%c\n", ascii1);
    return 0 ;
}