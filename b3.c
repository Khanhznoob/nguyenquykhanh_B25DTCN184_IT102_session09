#include<stdio.h>
int main(){
	
	int n,i, listNumber[100];
	printf("nhap so phan tu trong mang: ");
	scanf("%d",&n);
	for(i = 0; i < n; i++){
		printf("nhap phan tu thu %d : ", i + 1);
		scanf("%d",&listNumber[i]);
	}
	for(i = 0; i < n; i++){
	printf("listNumber[%d]: %d\n", i , listNumber[i]);
	}
	return 0;
}
