#include <stdio.h>

int main() {
    int n;
    float A;

    // Nh?p n
    printf("Nhap n (>1): ");
    scanf("%d", &n);

    if (n <= 1) {
        printf("n phai lon hon 1.\n");
        return 0;
    }

    // Tính giá tr? bi?u th?c
    A = 1.0 / ((n - 1) * n) + 1.0 / (n * (n + 1)) + 1.0 / ((n + 1) * (n + 2));

    // Xu?t k?t qu?
    printf("A = %.5f\n", A);

    return 0;
}

