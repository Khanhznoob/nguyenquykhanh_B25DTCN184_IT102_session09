#include <stdio.h>
int main(){
    
	int n, i, listNumber[100], sum = 0;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &listNumber[i]);
        sum += listNumber[i];
    }
    float average = (float)sum / n;
    printf("\nGia tri trung binh cua cac phan tu trong mang la: %.2f\n", average);
    return 0;
}

