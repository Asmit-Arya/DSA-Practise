// Multiplies two 2x2 matrices and displays the product matrix.
#include<stdio.h>
int main(){
int arr1[2][2];
int arr2[2][2];
printf("Enter the elements of matrix 1 :");
for(int i=0;i<2;i++){
    for(int j=0;j<2;j++){
        scanf("%d",&arr1[i][j]);
    }
}
printf("Enter the elements of matrix 2 :");
for(int i=0;i<2;i++){
    for(int j=0;j<2;j++){
        scanf("%d",&arr2[i][j]);
    }
}
int arr3[2][2];
for(int i=0;i<2;i++){
    for(int j=0;j<2;j++){
        arr3[0][0]=(arr1[0][0]*arr2[0][0]+arr1[0][1]*arr2[1][0]);
        arr3[0][1]=(arr1[0][0]*arr2[0][1]+arr1[0][1]*arr2[1][1]);
        arr3[1][0]=(arr1[1][0]*arr2[0][0]+arr1[1][1]*arr2[1][0]);
        arr3[1][1]=(arr1[1][0]*arr2[0][1]+arr1[1][1]*arr2[1][1]);
    }
}
for(int j=0;j<2;j++){
printf("%d ",arr3[0][j]);       
}
printf("\n");
for(int j=0;j<2;j++){
printf("%d ",arr3[1][j]);       
}






}