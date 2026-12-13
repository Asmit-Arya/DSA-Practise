// Subtracts the elements of one 3x3 matrix from another and displays the result.
#include<stdio.h>
int main(){
int arr1[3][3];
int arr2[3][3];
printf("Enter the elements of matrix 1 :");
for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
        scanf("%d",&arr1[i][j]);
    }
}
printf("Enter the elements of matrix 2 :");
for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
        scanf("%d",&arr2[i][j]);
    }
}
int arr3[3][3];
for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
        arr3[i][j]=(arr1[i][j]-arr2[i][j]);
    }
}
    for(int j=0;j<3;j++){
printf("%d ",arr3[0][j]);       
}
printf("\n");
for(int j=0;j<3;j++){
printf("%d ",arr3[1][j]);       
}
printf("\n");
for(int j=0;j<3;j++){
printf("%d ",arr3[2][j]);       
}
printf("\n");




}