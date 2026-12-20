// Counts the digits in a number using recursion.
#include<stdio.h>

int count(int n);
int main(){
int n;
printf("Enter the no. :");
scanf("%d",&n);
int result=count(n);
printf("The no. of digits is %d",result-1);
}
int count(int n){
if(n==0){
    return 1;
}
return 1+count(n/10);

}