#include <stdio.h>
int main() {
    //Khai bao va khoi tao bien 
    int a = 20;    
    int b = 5;     
    int tong;     
    int hieu;      
    int tich;      
    int thuong;    
	//Thuc hien cac phep tinh
    tong = a + b;
    hieu = a - b;
    tich = a * b;
    thuong = a / b; 
    printf("\nTINH CAC PHEP TOAN CO BAN");
    printf("\na = %d, b = %d\n", a, b);
    printf("\nTong:   %d + %d = %d", a, b, tong);
    printf("\nHieu:   %d - %d = %d", a, b, hieu);
    printf("\nTich:   %d * %d = %d", a, b, tich);
    printf("\nThuong: %d / %d = %d", a, b, thuong);
}


