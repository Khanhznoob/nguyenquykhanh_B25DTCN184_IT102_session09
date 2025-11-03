#include <stdio.h>
int main(){
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int listNumber[n];
    for (int i = 0; i < n; i++){
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &listNumber[i]);
    }
    int sumPrime = 0;
    printf("\nCac so nguyen to trong mang la: ");
    for (int i = 0; i < n; i++) {
        int number = listNumber[i];
        int isPrime = 1;  
        if (number < 2) {
            isPrime = 0;
        } else {
            for (int j = 2; j * j <= number; j++) {
                if (number % j == 0) {
                    isPrime = 0;
                    break;
                }
            }
        }
        if (isPrime == 1) {
            printf("%d ", number);
            sumPrime += number;
        }
    }
    printf("\nTong cac so nguyen to = %d\n", sumPrime);
    return 0;
}

