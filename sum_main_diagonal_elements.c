// Calculates and displays the sum of the main diagonal elements of a 3x3 matrix.
#include<stdio.h>
int main(){
int arr1[3][3];
printf("Enter the elements of matrix  :");
for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
        scanf("%d",&arr1[i][j]);
    }
}
int s=(arr1[0][0]+arr1[1][1]+arr1[2][2]);
printf("The sum of diagonal elements is : %d",s);





}