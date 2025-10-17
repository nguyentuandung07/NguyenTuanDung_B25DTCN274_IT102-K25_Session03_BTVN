#include <stdio.h>
#include <math.h>

int main() {
    long a,b;
    printf("Nhap a,b: ");
    scanf("%d%d",&a,&b);

    if (a<0 || b<0) {
        printf("a,b phai la so nguyen duong");
        return 0;
    }

    float s;
    s = sqrt((float)a + sqrt((float)b + 1)) + sqrt((float)b + sqrt(pow(a,2) + pow(b,2)));
    printf("S = %.2f",s);
    return 0;
}