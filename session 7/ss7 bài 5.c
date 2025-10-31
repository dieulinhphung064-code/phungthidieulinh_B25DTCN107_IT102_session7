#include <stdio.h>
#include <math.h>

int main() {
    int n, original, remainder, digits = 0;
    int sum = 0;

    printf("Nhap so nguyen n: ");
    scanf("%d", &n);

    original = n;

    // Dem so chu so cua n
    int temp = n;
    while (temp != 0) {
        digits++;
        temp /= 10;
    }

    // Tinh tong cac luy thua cua tung chu so
    temp = n;
    while (temp != 0) {
        remainder = temp % 10;
        sum += pow(remainder, digits);
        temp /= 10;
    }

    // Kiem tra dieu kien so Armstrong
    if (sum == original)
        printf("%d la so Armstrong.\n", original);
    else
        printf("%d khong phai la so Armstrong.\n", original);

    return 0;
}\
