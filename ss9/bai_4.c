#include <stdio.h>
int main(){
	int n, arry[n], sum;
	float result = 0;
	printf("Moi ban nhap so luong cua mang:");
	scanf("%d",&n);
	for(int i=0 ; i<n ; i++){
	    printf("Moi ban nhap gia tri cua ary[%d] =",i);
	    scanf("%d",&arry[i]);
	}
	for(int i=0; i<n; i++){
		sum += arry[i];
	}
	result = (float) sum / n;
	printf("Gia tri trung binh la: %.2f ",result);
	return 0;

}

