// Finds and displays the largest element in a 3x3 matrix.
#include<stdio.h>
int main(){
int arr1[3][3];
printf("Enter the elements of matrix  :");
for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
        scanf("%d",&arr1[i][j]);
    }
}
int l=arr1[0][0];
for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
        if(arr1[i][j]>l){
            l=arr1[i][j];
        }
    }
}
printf("THe largest element in the matrix is : %d",l);

}