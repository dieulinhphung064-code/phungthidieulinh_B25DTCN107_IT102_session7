#include <stdio.h>

int main() {
    int n, reversed = 0, remainder;

    printf("Nhap so nguyen n: ");
    scanf("%d", &n);

    // Vong lap dao nguoc so n
    while (n != 0) {
        remainder = n % 10;          // Lay chu so cuoi
        reversed = reversed * 10 + remainder; // Them vao so dao nguoc
        n /= 10;                     // Bo chu so cuoi
    }

    printf("So dao nguoc la: %d\n", reversed);

    return 0;
}

