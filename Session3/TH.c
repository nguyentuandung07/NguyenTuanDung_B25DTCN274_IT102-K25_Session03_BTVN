#include <stdio.h>
#include <math.h>

int main() {
    long a,b;
    printf("Nhap a,b: ");
    scanf("%ld%ld",&a,&b);
    if (a<0 || b<0) {
        printf("a,b phai la so nguyen duong");
        return 0;
    }
    float s;
    s = (sqrt((float)(a*a)+(float)(b*b))/(a+b))+((sqrt((float)a)+sqrt((float)b))/(a*b));
    printf("S = %.2f",s);
    return 0; 
}