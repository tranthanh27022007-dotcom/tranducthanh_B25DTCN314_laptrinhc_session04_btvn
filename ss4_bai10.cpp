#include <stdio.h>

int main() {
    int a, b, c, temp;

    // Nh?p 3 s? nguyên
    printf("Nhap 3 so nguyen: ");
    scanf("%d %d %d", &a, &b, &c);

    // S?p x?p t? nh? d?n l?n
    if (a > b) { temp = a; a = b; b = temp; }
    if (a > c) { temp = a; a = c; c = temp; }
    if (b > c) { temp = b; b = c; c = temp; }

    // In k?t qu?
    printf("Thu tu tang dan: %d %d %d\n", a, b, c);

    return 0;
}

