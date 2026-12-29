// Performs basic arithmetic operations on two floating-point numbers.
#include<stdio.h>
#include<math.h>
int main(){
float a,b;
char o;
printf("enter the a :");
scanf("%f",&a);
printf("enter the b :");
scanf("%f",&b);
printf("Enter the operation");
scanf(" 2%c",&o);
if(o=='+'){
printf("%f",a+b);
}
else if(o=='-'){
    printf("%f",a-b);
}
/*else if(o=='%'){
    printf("%f",a%b); }*/
else if(o=='*'){
    printf("%f",a*b);
}
else if(o=='/'){
    printf("%f",a/b);
}
}
