#include <stdio.h>

int main() {
    int a, b;

    printf("Nhap so nguyen thu nhat: ");
    scanf("%d", &a);
    printf("Nhap so nguyen thu hai: ");
    scanf("%d", &b);

    if (a < 0 || b < 0) {
        printf("Nhap sai so.\n");
        return 0;
    }

    if (a == 0 || b == 0) {
        printf("Uoc chung lon nhat la: %d\n", a + b);
        return 0;
    }

    while (a != b) {
        if (a > b)
            a = a - b;
        else
            b = b - a;
    }

    printf("Uoc chung lon nhat la: %d\n", a);
    return 0;
}

