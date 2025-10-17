#include <stdio.h>
#include <string.h>

int main() {
    char name[100];

    printf("Nhap ten cua ban: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = 0;

    printf("Xin chao %s\n", name);
    return 0;
}