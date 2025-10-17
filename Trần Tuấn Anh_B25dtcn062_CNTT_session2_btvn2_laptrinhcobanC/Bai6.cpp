#include <stdio.h>
int main() {
    //Khai bao va khoi tao bien
    int a = 8;
    int b = 5;
    int c = 3;
    int d = 2;
    int A;
    //Thuc hien phep tinh
    A = a * b - 2 * c + 3 * (a - d);
    printf("\nTINH GIA TRI BIEU THUC A = a * b - 2c + 3(a - d)");
    printf("\na = %d, b = %d, c = %d, d = %d", a, b, c, d);
    printf("\nA = %d * %d - 2 * %d + 3 * (%d - %d) = %d", a, b, c, a, d, A);
}

