// This program takes n numbers from the user, stores them in an array, and calculates their total sum.
#include<stdio.h>
int main(){
int n;
int sum=0;
printf("Enter n :");
scanf("%d",&n);
    int arr[n];
printf("Enter the elements:");
for(int i=0;i<n;i++){
scanf("%d",&arr[i]);
}
for(int i=0;i<n;i++){
    sum=sum+arr[i];
}
printf("The sum is %d",sum);
}
