#include <stdio.h>
int main(){
	int n, arry[n];
	printf("Moi ban nhap so luong cua mang:");
	scanf("%d",&n);
	for(int i=0 ; i<n ; i++){
	    printf("Moi ban nhap gia tri cua ary[%d] =",i);
	    scanf("%d",&arry[i]);
	}
	printf("Cac phan tu da nhap la : ");
	for(int j=0 ; j<n ; j++){
		printf("%d ",arry[j]);
	}
	
	return 0;

}

