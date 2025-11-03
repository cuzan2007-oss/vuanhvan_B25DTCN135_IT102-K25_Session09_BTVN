#include <stdio.h>
int main(){
	int n, arry[n];
	printf("Moi ban nhap so luong cua mang:");
	scanf("%d",&n);
	for(int i=0 ; i<n ; i++){
	    printf("Moi ban nhap gia tri cua arry[%d] =",i);
	    scanf("%d",&arry[i]);
	}
	int i=0, j=n-1;
	while(i < j){
		int temp= arry[i];
		arry[i]=arry[j];
		arry[j]=temp;
		i++;
		j--;
	}
	printf("Phan tu sau kkhi dao nguoc:");
	for(int i=0 ; i<n ; i++){
		printf("%d ", arry[i]);
	}
	return 0;
}

