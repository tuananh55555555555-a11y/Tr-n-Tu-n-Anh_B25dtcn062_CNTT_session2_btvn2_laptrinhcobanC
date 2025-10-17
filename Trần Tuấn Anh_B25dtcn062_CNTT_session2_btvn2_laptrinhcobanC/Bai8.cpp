#include <stdio.h>
int main() {
    //Khai bao va khoi tao bien 
    int number = 12345;    
    int result = 0;        
    int du;                
    int n = number;        
    //Thuc hien dao nguoc so
    printf("\nCHUONG TRINH DAO NGUOC SO NGUYEN");
    printf("\nSo theo thu tu  ban dau: %d", number);

    while (n != 0) {
        du = n % 10;            
        result = result * 10 + du;
        n = n / 10;              
    }
    printf("\nSo theo thu tu dao nguoc: %d", result);
}

