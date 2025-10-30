#include <stdio.h>

int main() {
    int a, b, i, j, nt;

    printf("Nhap khoang a , b : ");
    scanf("%d%d", &a, &b);

    // Đảm bảo a <= b
    if (a > b) { 
        int t = a; 
        a = b; 
        b = t;
    }

    printf("Cac so nguyen to trong khoang [%d, %d] la:\n", a, b);

    for (i = a; i <= b; i++) {
        if (i < 2) continue;

        nt = 1; // Giả sử i là số nguyên tố
        for (j = 2; j * j <= i; j++) {
            if (i % j == 0) {
                nt = 0;
                break;
            }
        }

        if (nt) {
            printf("%d ", i);
        }
    }

    printf("\t");
    return 0;
}