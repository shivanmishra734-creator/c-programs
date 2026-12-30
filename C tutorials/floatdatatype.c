#include<stdio.h>
int main(){
float x = 7;
float y = 2;
printf("%f\n",x+y); // 9
printf("%f\n",x-y); // 5
printf("%f\n",x*y); // 14
printf("%f\n",x/y); // 3.5

// Behaviour of float datatype
float a = 5/2;  // output = 2
float b = 5.0/2; // output = 2.5 
float c = 5/2.0; // output = 2.5
float d = 5.0/2.0; // output = 2.5
printf("%f\n", a);
printf("%f\n", b);
printf("%f\n", c);
printf("%f\n", d);
    return 0 ;
}