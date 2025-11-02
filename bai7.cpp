#include<stdio.h>
int main(){
    int n, i;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int arr[n];  
    for (i = 0; i < n; i++){
        do {
            printf("Nhap phan tu thu %d (so le): ", i + 1);
            scanf("%d", &arr[i]);
            if (arr[i] % 2 == 0){
                printf("Gia tri khong hop le! Vui long nhap so le.\n");
            }
        } while (arr[i] % 2 == 0); 
    }
    printf("\nMang vua nhap la: [");
    for (i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i < n - 1) printf(",");
    }
    printf("]\n");
    return 0;
}
