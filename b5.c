#include <stdio.h>
int main() {
	int n, listNumber[100], i, even = 0, odd = 0;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++){
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &listNumber[i]);
    }
    printf("\nCac so chan trong mang la: ");
    for (int i = 0; i < n; i++){
        if (listNumber[i] % 2 == 0){
            printf("%d, ", listNumber[i]);
            even++;
        }
    }
    printf("\nCac so le trong mang la: ");
    int oddCount = 0;
    for (int i = 0; i < n; i++){
        if (listNumber[i] % 2 != 0){
            printf("%d, ", listNumber[i]);
            odd++;
        }
    }
    printf("\nTong so chan = %d", even);
    printf("\nTong so le = %d", odd);
    return 0;
}

