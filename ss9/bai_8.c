#include <stdio.h>
#include <math.h>
int main(){
	int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    while (n <= 0) {
        printf("So khong hop le! Vui long nhap lai: ");
        scanf("%d", &n);
    }

    int arr[n];
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }

    int sum = 0;

    printf("\nCac so nguyen to trong mang: ");
    for (int i = 0; i < n; i++) {
        int x = arr[i];
        int prime = 1;

        if (x < 2)
            prime = 0;
        else {
            for (int j = 2; j <= sqrt(x); j++) {
                if (x % j == 0) {
                    prime = 0;
                    break;
                }
            }
        }

        if (prime) {
            printf("%d ", x);
            sum += x;
        }
    }

    printf("\nTong cac so nguyen to trong mang la: %d\n", sum);

    return 0;

}

