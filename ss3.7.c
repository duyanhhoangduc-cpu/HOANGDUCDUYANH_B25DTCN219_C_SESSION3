#include <stdio.h>

int main() {
    int n;         // so nguyen 4 chu so
    int a, b, c, d; // cac chu so
    int tong;      // tong cac chu so

    // nhap du lieu tu nguoi dung
    printf("Nhap so nguyen co 4 chu so: ");
    scanf("%d", &n);

    // tach tung chu so
    a = n / 1000;         // hang nghin
    b = (n / 100) % 10;   // hang tram
    c = (n / 10) % 10;    // hang chuc
    d = n % 10;           // hang don vi

    // tinh tong
    tong = a + b + c + d;

    // in ket qua
    printf("Tong cac chu so = %d\n", tong);

    return 0;
}

