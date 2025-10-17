#include <stdio.h>
#include <math.h>

int main(){
    int n;
    printf("Nhap so nguyen duong: ");
    scanf("%d", &n);
    if(n <= 0){
        printf("Vui long nhap so nguyen duong!\n");
        return 1;
    }
    float a;
    a = ((float)1/((n-1)*n))+((float)1/(n*(n+1)))+((float)1/((n+1)*(n+2)));
    printf("A = %.5f\n", a);
    return 0;
}