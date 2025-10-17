#include <stdio.h>
#include <math.h>
int main() {
    //Khai bao va khoi tao bien 
    int a = 3;    
    int b = 4;     
    int c = 2;     
    float A;       
    //Thuc hien tinh toan theo bieu thuc
    A = pow(a, 3) + pow(b, 2) + 2 * c + sqrt(a + b - c);
    printf("\nTINH GIA TRI BIEU THUC A = a^3 + b^2 + 2c + sqrt(a + b - c)");
    printf("\na = %d, b = %d, c = %d", a, b, c);
    printf("\nA = %.2f", A);
}

