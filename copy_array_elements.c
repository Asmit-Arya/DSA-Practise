// This program copies the elements of an input array into another array and displays the copied values.
#include<stdio.h>
int main(){
int n1;
printf("Enter n1 :");
scanf("%d",&n1);
    int arr[n1];
    int b[n1];
printf("Enter the elements:");
for(int i=0;i<n1;i++){
scanf("%d",&arr[i]);
}
for(int i=0;i<n1;i++){
    b[i]=arr[i];
}
for(int i=0;i<n1;i++){
    printf("%d ",b[i]);
}




}
