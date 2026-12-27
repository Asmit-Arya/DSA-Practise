// Calculates the sum of squares of the first n natural numbers.
#include<stdio.h>
#include<math.h>
int main(){
int n;
printf("Enter  the number:");
scanf("%d",&n);
int ss=0;
for(int i=1;i<=n;i++){
ss=ss+(pow(i,2));
}
printf("The sum of squares: %d",ss);


}
