// Calculates the sum of the first n natural numbers using recursion.
#include<stdio.h>
int sum(int n);

int main(){
int n;
printf("Enter the no. :");
scanf("%d",&n);
int result=sum(n);
printf("The sum is %d",result);

}
int sum(int n){
    if(n==1){
        return 1;
    }
    int sumnm1=sum(n-1);
    int sumn=sum(n-1)+n;
    return sumn ;
}