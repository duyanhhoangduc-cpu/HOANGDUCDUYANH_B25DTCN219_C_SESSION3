#include <stdio.h>
#include <math.h>

int main() {
    int a, b;
    double S;

    // Nh?p a và b
    printf("Nhap a (nguyen duong): ");
    if (scanf("%d", &a) != 1) {
        printf("Du lieu nhap khong hop le.\n");
        return 1;
    }
    printf("Nhap b (nguyen duong): ");
    if (scanf("%d", &b) != 1) {
        printf("Du lieu nhap khong hop le.\n");
        return 1;
    }

    if (a <= 0 || b <= 0) {
        printf("a va b phai la so nguyen duong (>0).\n");
        return 1;
    }

    // Tinh bieu thuc
    // sqrt returns double; su dung double cho do chinh xac tot hon
    S = sqrt( a + sqrt((double)b + 1.0) ) + sqrt( b + sqrt((double)a * a + (double)b * b) );

    // In ra 2 chu so thap phan nhu vi du
    printf("S = %.2f\n", S);

    return 0;
}

