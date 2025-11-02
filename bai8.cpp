#include <stdio.h>
int main(){
    int rows, cols, i, j;
    printf("Nhap so hang: ");
    scanf("%d", &rows);
    printf("Nhap so cot: ");
    scanf("%d", &cols);
    int arr[rows][cols]; 
    for (i = 0; i < rows; i++){
        for (j = 0; j < cols; j++){
            printf("Nhap phan tu arr[%d][%d]: ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }
    printf("\nMa tran vua nhap la:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++){
            printf("%5d", arr[i][j]); 
        }
        printf("\n");
    }
    return 0;
}

