#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <math.h>

int main() {
    char input[100];
    float day, height, area;

    printf("Nhap do dai can day cua tam giac: ");
    fgets(input, sizeof(input), stdin);
    day = strtof(input, NULL);

    printf("Nhap chieu cao cua tam giac: ");
    fgets(input, sizeof(input), stdin);
    height = strtof(input, NULL);

    area = 0.5 * (day * height);

    printf("Dien tich tam giac: %.2f\n", area);

    return 0;
}