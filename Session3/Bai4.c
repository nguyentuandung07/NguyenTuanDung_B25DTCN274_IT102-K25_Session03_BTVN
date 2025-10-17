#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int main() {
    char input[100];
    float toan, van, anh, tong, trungbinh;

    printf("Nhap diem Toan: ");
    fgets(input, sizeof(input), stdin);
    toan = strtof(input, NULL);

    printf("Nhap diem Van: ");
    fgets(input, sizeof(input), stdin);
    van = strtof(input, NULL);

    printf("Nhap diem Anh: ");
    fgets(input, sizeof(input), stdin);
    anh = strtof(input, NULL);

    tong = toan + van + anh;
    trungbinh = tong / 3.0;

    printf("Tong diem: %.2f\n", tong);
    printf("Diem trung binh: %.2f\n", trungbinh);

    return 0;
}
