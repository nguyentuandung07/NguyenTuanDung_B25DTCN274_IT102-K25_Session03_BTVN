#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int main() {
    char input[100];
    int n, digit1, digit2, digit3, digit4, reversed;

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

    reversed = digit4 * 1000 + digit3 * 100 + digit2 * 10 + digit1;

    printf("So nghich dao la: %d\n", reversed);

    return 0;
}