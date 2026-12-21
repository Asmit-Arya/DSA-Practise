// Calculates the factorial of a number using recursion.
#include<stdio.h>
int factorial(int n);

int main(){
int n;
printf("Enter the no. :");
scanf("%d",&n);
int result=factorial(n);
printf("The factorial is %d",result);
}
int factorial(int n){
    if(n==0 || n==1){
        return 1;
    }
return n*factorial(n-1);
}
