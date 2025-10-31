#include <stdio.h>

int main() {
    int m, n;

    printf("Nhap chieu dai m: ");
    scanf("%d", &m);

    printf("Nhap chieu rong n: ");
    scanf("%d", &n);

    // In hinh chu nhat m dong n cot bang dau *
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            printf("*");
        }
        printf("\n"); // Xuong dong sau moi hang
    }

    return 0;
}
