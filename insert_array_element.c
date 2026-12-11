// This program inserts a new value at the end of an array and prints the updated array.
#include<stdio.h>
int main(){
int n;
printf("Enter n :");
scanf("%d",&n);
    int arr[n+1];
printf("Enter the elements:");
for(int i=0;i<n;i++){
scanf("%d",&arr[i]);
}
printf("enter a new value :");
scanf("%d",&arr[n]);
for(int i=0;i<=n;i++){
    printf("%d ",arr[i]);
}}
