#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main() {
    char input[100];
    float celsius, fahrenheit;

    printf("Nhap nhiet do theo do Celsius: ");
    fgets(input, sizeof(input), stdin);
    celsius = strtof(input, NULL);

    fahrenheit = celsius * 9.0 / 5.0 + 32.0;

    printf("Nhiet do theo do Fahrenheit: %.2f\n", fahrenheit);
    return 0;
}