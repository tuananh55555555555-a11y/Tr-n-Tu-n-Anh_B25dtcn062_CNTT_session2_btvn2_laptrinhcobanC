#include <stdio.h>
#include <math.h>
int main() {
    //Khai bao va khoi tao bien 
    int a = 3;    
    int b = 4;     
    int c = 2;     
    float S;       

    //Tinh gia tri bieu thuc
    S = (sqrt(pow(a, 2) + pow(b, 2)) / (c + 1)) + ((float)a * b / c) - sqrt(fabs(a - b) + pow(c, 2));
    printf("\nTINH GIA TRI BIEU THUC S");
    printf("\na = %d, b = %d, c = %d", a, b, c);
    printf("\nS = %.2f", S);
}

