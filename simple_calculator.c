// Performs basic arithmetic operations on two integers.
#include<stdio.h>
int main(){
int a,b;
char o;
printf("Enter the 2 Nos. :");
scanf("%d %d",&a,&b);
printf("Enter the operation :");
scanf(" %c",&o);
if(o=='+'){
printf("The Sum of %d and %d is %d",a,b,a+b);
}
if(o=='-'){
printf("The differnce of %d and %d is %d",a,b,a-b);
}
if(o=='*'){
printf("The product of %d and %d is %d",a,b,a*b);
}
if(o=='/'){
    printf("The division of %d and %d is %d",a,b,a/b);
}



}
