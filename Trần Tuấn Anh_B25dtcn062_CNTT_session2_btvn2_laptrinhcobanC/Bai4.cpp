#include <stdio.h>
int main() {
    //Khai bao va khoi tao bien
    int dai = 12;
    int rong = 8;
    int chuvi;
    int dientich;
    //Thuc hien cac phep tinh
    chuvi = (dai + rong) * 2;
    dientich = dai * rong;
    printf("\nTINH CHU VI VA DIEN TICH HINH CHU NHAT");
    printf("\nChieu dai = %d", dai);
    printf("\nChieu rong = %d", rong);
    printf("\nChu vi = (%d + %d) * 2 = %d", dai, rong, chuvi);
    printf("\nDien tich = %d * %d = %d", dai, rong, dientich);
}

