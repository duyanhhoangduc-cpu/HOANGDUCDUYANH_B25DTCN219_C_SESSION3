#include <stdio.h>

int main() {
    float celsius, fahrenheit;  // khai bao bien nhiet do

    // yeu cau nguoi dung nhap vao do C
    printf("Nhap nhiet do (do C): ");
    scanf("%f", &celsius);

    // cong thuc chuyen doi sang do F
    fahrenheit = celsius * 9 / 5 + 32;

    // in ket qua ra man hinh
    printf("Nhiet do theo do Fahrenheit la: %.2f\n", fahrenheit);

    return 0;
}

