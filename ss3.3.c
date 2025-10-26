#include <stdio.h>
#include <math.h>

int main() {
    double r, chuvi, dientich;  // khai bao bien ban kinh, chu vi, dien tich

    // nhap ban kinh tu nguoi dung
    printf("Nhap ban kinh hinh tron: ");
    scanf("%lf", &r);

    // tinh chu vi va dien tich
    chuvi = 2 * M_PI * r;
    dientich = M_PI * r * r;

    // in ket qua ra man hinh voi 2 chu so thap phan
    printf("Chu vi = %.2f\n", chuvi);
    printf("Dien tich = %.2f\n", dientich);

    return 0;
}

