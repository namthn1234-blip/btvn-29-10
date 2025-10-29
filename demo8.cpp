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

    int x=a, y=b;
    while (x != y) {
        if (x > y)
            x = x - y;
        else
            y = y - x;
    }
    printf("UCLN la: %d\n",x);
    printf("Boi chung nho nhat la: %d\n",(a*b)/x);
    return 0;
}

