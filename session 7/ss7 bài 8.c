#include <stdio.h>

int main() {
    long long n;
    int x, count = 0;
    int digit;

    printf("Nhap so nguyen n: ");
    scanf("%lld", &n);

    printf("Nhap chu so x (0-9): ");
    scanf("%d", &x);

    // Neu n la so am thi chuyen thanh so duong
    if (n < 0)
        n = -n;

    // Dem so lan x xuat hien trong n
    while (n != 0) {
        digit = n % 10;      // Lay chu so cuoi
        if (digit == x)
            count++;
        n /= 10;             // Bo chu so cuoi
    }

    printf("Chu so %d xuat hien %d lan trong so vua nhap.\n", x, count);

    return 0;
}
