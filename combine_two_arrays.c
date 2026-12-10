// This program reads two arrays and attempts to combine their elements into a third array for printing.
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
int arr2[n];
printf("Enter the elements:");
for(int i=0;i<n;i++){
scanf("%d",&arr2[i]);
}
int x;
int arrf[x];
printf("Enter the elements:");
for(int i=0;i<n;i++){
    arrf[i]=arr[i];
}
for(int i=(n+1);i<x;i++){
    arrf[i]=arr2[i-(n+1)];
}

for(int i=0;i<x;i++){
    printf("%d ",arrf[i]);
}}
