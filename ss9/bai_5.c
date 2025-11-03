#include <stdio.h>
int main(){
	 int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    while (n <= 0) {
        printf("So khong hop le! Vui long nhap lai: ");
        scanf("%d", &n);
    }

    int arr[n];
    int i;
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }
    int dem_chan = 0, dem_le = 0;
    printf("\nCac so chan trong mang: ");
    for (i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            printf("%d ", arr[i]);
            dem_chan++;
        }
    }

    printf("\nCac so le trong mang: ");
    for (i = 0; i < n; i++) {
        if (arr[i] % 2 != 0) {
            printf("%d ", arr[i]);
            dem_le++;
        }
    }
    printf("\n\nTong so chan: %d", dem_chan);
    printf("\nTong so le: %d\n", dem_le);

    return 0;

}

