#include <stdio.h>

int main() {
    float toan, van, anh;     // khai bao bien diem
    float tong, trungbinh;    // khai bao bien tong va trung binh

    // nhap diem tu nguoi dung
    printf("Nhap diem Toan: ");
    scanf("%f", &toan);

    printf("Nhap diem Van: ");
    scanf("%f", &van);

    printf("Nhap diem Anh: ");
    scanf("%f", &anh);

    // tinh tong va trung binh
    tong = toan + van + anh;
    trungbinh = tong / 3;

    // in ket qua ra man hinh voi 2 chu so thap phan
    printf("Tong diem = %.2f\n", tong);
    printf("Diem trung binh = %.2f\n", trungbinh);

    return 0;
}

