#include <stdio.h>
int main() {
    //Khai bao va khoi tao bien
    int a = 10;
    int b = 25;
    float c = 4.5;
    float tong_float;
    int tong_int;
    //Thuc hien cac phep tinh
    tong_float = a + b + c;
    tong_int = a + b + (int)c;
    printf("\nTINH TONG CUA 3 SO VOI NHIEU KIEU DU LIEU");
    printf("\na = %d", a);
    printf("\nb = %d", b);
    printf("\nc = %.2f", c);
    printf("\nTong (kieu float) = %d + %d + %.2f = %.2f", a, b, c, tong_float);
    printf("\nTong phan nguyen (kieu int) = %d + %d + %d = %d", a, b, (int)c, tong_int);
}

