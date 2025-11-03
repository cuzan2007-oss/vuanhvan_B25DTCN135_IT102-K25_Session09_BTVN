#include <stdio.h>
int main(){
	 int n, i, x;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    while (n <= 0) {
        printf("So khong hop le! Vui long nhap lai: ");
        scanf("%d", &n);
    }

    int arr[n];
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }
    printf("\nNhap gia tri can tim x: ");
    scanf("%d", &x);
    int found = 0;
    printf("\nGia tri %d xuat hien o vi tri: ", x);
    for (i = 0; i < n; i++) {
        if (arr[i] == x) {
            printf("%d ", i);
            found = 1;
        }
    }
    
    if (!found) {
        printf("Khong co trong mang.\n");
    } else {
        printf("\n");
    }

    return 0;

}

