// Checks whether a given year is a leap year.
#include<stdio.h>
int main() {
int n;
printf("Enter the Year :");
scanf("%d",&n);
if(n%4==0){
printf("It is a leap year.");
}
else{printf("It is not a leap year");}
}
