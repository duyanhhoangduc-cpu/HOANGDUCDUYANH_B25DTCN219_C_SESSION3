#include <stdio.h>

int main() {
    float day, cao, dientich;  // khai bao bien

    // nhap du lieu tu nguoi dung
    printf("Nhap do dai canh day: ");
    scanf("%f", &day);

    printf("Nhap chieu cao: ");
    scanf("%f", &cao);

    // tinh dien tich tam giac
    dientich = (day * cao) / 2;

    // in ket qua voi 2 chu so thap phan
    printf("Dien tich tam giac = %.2f\n", dientich);

    return 0;
}

