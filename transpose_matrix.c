// Transposes a 3x3 matrix and displays the transposed matrix.
#include<stdio.h>
int main(){
int arr1[3][3];
printf("Enter the elements of matrix  :");
for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
        scanf("%d",&arr1[i][j]);
    }
}
int arrt[3][3];
for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
        arrt[i][j]=arr1[j][i];
    }
}
 for(int j=0;j<3;j++){
printf("%d ",arrt[0][j]);       
}
printf("\n");
for(int j=0;j<3;j++){
printf("%d ",arrt[1][j]);       
}
printf("\n");
for(int j=0;j<3;j++){
printf("%d ",arrt[2][j]);       
}
printf("\n");






}