// Finds the largest among three integers entered by the user.
#include<stdio.h>
int main(){
int a,b,c,l;
printf("Enter the 3 integers :");
scanf("%d %d %d",&a,&b,&c);
l=a;
if(b>=l){l=b;}
if(c>=l){l=c;}
printf("The largest value is: %d",l);







}
