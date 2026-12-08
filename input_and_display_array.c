// This program takes n numbers from the user, stores them in an array, and prints them.
#include<stdio.h>
int main(){
int n;
printf("Enter n :");
scanf("%d",&n);
    int arr[n];
printf("Enter the elements:");
for(int i=0;i<n;i++){
scanf("%d",&arr[i]);
}
for(int i=0;i<n;i++){
    printf("%d ",arr[i]);
}
}







