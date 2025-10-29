#include <stdio.h>

int main() {
    int n, i, sum = 0;
    printf("Nhap so nguyen: ");
    scanf("%d", &n);
    
    for (i = 1; i <= n; i++) {
        sum += i;
    }
    printf("Tong N: %d\n", sum);

    return 0;
}

