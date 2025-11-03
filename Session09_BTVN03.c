#include <stdio.h>

int main(){
	int n,i;
	printf("Nhap so phan tu cua mang: ");
	scanf("%d",&n);
	int array[n];
	for(i=1;i<=n;i++){
		printf("Nhap phan tu thu %d: ",i);
		scanf("%d",&array[i]);
	}
	printf("Cac phan tu trong mang la: ");
	for(i=1;i<=n;i++){
		printf("%d ",array[i]);
	}
	return 0;
}
