#include <stdio.h>

int main(){
	int n,i;
	float sum=0;
	printf("Nhap so phan tu cua mang: ");
	scanf("%d",&n);
	int array[n];
	for(i=1;i<=n;i++){
		printf("Nhap phan tu thu %d: ",i);
		scanf("%d",&array[i]);
		sum+=array[i];
	}
	float average=sum/n;
	printf("Gia tri trung binh: %.2f",average);
	return 0;
}
