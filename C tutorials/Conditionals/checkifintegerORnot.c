#include<stdio.h>
int main(){
    float f ; // suppose float f  = 3.1
    printf("Enter a real number: ");
    scanf("%f", &f);
int x = (int)f;
float a = (float)x;
if(f-a == 0)
printf("Number is integer");
if(f-a > 0)
printf("Number is not integer");
    return 0;
}
