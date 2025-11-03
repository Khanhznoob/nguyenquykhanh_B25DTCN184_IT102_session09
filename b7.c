#include<stdio.h>
int main(){
	
	int n,i,j, listNumber[100];
	printf("nhap so phan tu trong mang: ");
	scanf("%d",&n);
	for(i = 0; i < n; i++){
		printf("nhap phan tu thu %d : ", i + 1);
		scanf("%d",&listNumber[i]);
	}
	i = 0, j = n - 1;
	while(i < j){
		int temp = listNumber[i];
		listNumber[i] = listNumber[j];
		listNumber[j] = temp;
		i++;
		j--;
	}
	printf("mang sau khi dao nguoc la: ");
	for(i = 0; i < n; i++){
	printf("%d ",listNumber[i]);
	}
	return 0;
}
