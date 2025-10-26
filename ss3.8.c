#include <stdio.h>

int main() {
    int n;         // so nguyen 4 chu so
    int a, b, c, d; // cac chu so
    int nghichdao; // so nghich dao

    // nhap du lieu tu nguoi dung
    printf("Nhap mot so nguyen co 4 chu so: ");
    scanf("%d", &n);

    // tach tung chu so
    a = n / 1000;         // hang nghin
    b = (n / 100) % 10;   // hang tram
    c = (n / 10) % 10;    // hang chuc
    d = n % 10;           // hang don vi

    // ghep nguoc lai
    nghichdao = d * 1000 + c * 100 + b * 10 + a;

    // in ket qua
    printf("So nghich dao la: %d\n", nghichdao);

    return 0;
}

