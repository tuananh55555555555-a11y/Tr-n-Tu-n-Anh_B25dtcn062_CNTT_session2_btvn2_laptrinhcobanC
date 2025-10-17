#include <stdio.h>
int main() {
    //Khai bao va khoi tao bien
    int number = 12345;
    int n1, n2, n3, n4, n5;
    int tong;
    //Tach tung chu so
    n5 = number % 10;
    n4 = (number / 10) % 10;
    n3 = (number / 100) % 10;
    n2 = (number / 1000) % 10;
    n1 = number / 10000;
    //Tinh tong cac chu so
    tong = n1 + n2 + n3 + n4 + n5;
    printf("\nTINH TONG CAC CHU SO CUA MOT SO NGUYEN");
    printf("\nSo ban dau: %d", number);
    printf("\nCac chu so: %d, %d, %d, %d, %d", n1, n2, n3, n4, n5);
    printf("\nTong cac chu so = %d + %d + %d + %d + %d = %d", n1, n2, n3, n4, n5, tong);
}

