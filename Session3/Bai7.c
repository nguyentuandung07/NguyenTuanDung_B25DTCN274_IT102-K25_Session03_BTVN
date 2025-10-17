#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int main() {
    char input[100];
    int n, sum, digit1, digit2, digit3, digit4;

    printf("Nhap mot so nguyen co 4 chu so: ");
    fgets(input, sizeof(input), stdin);
    n = strtol(input, NULL, 10);

    if (n < 1000 || n > 9999) {
        printf("Vui long nhap mot so nguyen co 4 chu so!\n");
        return 1;
    }

    digit1 = n / 1000;
    digit2 = (n / 100) % 10;
    digit3 = (n / 10) % 10;
    digit4 = n % 10;

    sum = digit1 + digit2 + digit3 + digit4;

    printf("Tong cac chu so trong so %d la: %d\n", n, sum);

    return 0;
}