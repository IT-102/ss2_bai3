#include <stdio.h>

int main (){
    int so1 = 25 ;
    int so2 = 11 ;
    int tong = so1 + so2;
    printf("Tong 2 so la: %d\n",tong);
    int hieu = so1 - so2 ;
    printf("Hieu 2 so la: %d\n",hieu);
    int tich = so1 * so2 ;
    printf("Tich 2 so la: %d\n",tich);
    float thuong = (float)so1 / (float)so2 ;
    printf("Thuong 2 so la: %.2f\n",thuong);

    return 0 ;
}