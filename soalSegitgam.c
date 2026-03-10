#include <stdio.h>

int main() {
    float a, b, c;
    float max;

    printf("Masukkan sisi a: ");
    scanf("%f", &a);
    printf("Masukkan sisi b: ");
    scanf("%f", &b);
    printf("Masukkan sisi c: ");
    scanf("%f", &c);

    if (a <= 0 || b <= 0 || c <= 0) {
        printf("Tidak ada segitiga yang dapat dibangun\n");
        return 0;
    }

    max = a;
    if (b > max) max = b;
    if (c > max) max = c;

    if (max >= (a + b + c - max)) {
        printf("Tidak ada segitiga yang dapat dibangun\n");
        return 0;
    }

    if (a == b && b == c) {
        printf("Segitiga Sama Sisi (Equilateral)\n");
    }
    else if (a == b || b == c || a == c) {
        printf("Segitiga Sama Kaki (Isosceles)\n");
    }
    else if (a*a + b*b == c*c || a*a + c*c == b*b || b*b + c*c == a*a) {
        printf("Segitiga Siku-Siku (Right Triangle)\n");
    }
    else {
        printf("Segitiga Bebas (Scalene)\n");
    }

    return 0;
}