#include <stdio.h>
int main(){
    float ft,cm;
    printf("lutfen ft degerini giriniz: ");
    scanf("%f",&ft);
    cm=ft*30.48;
    printf("%.2f ft = %.2f(cm)",ft,cm);
    return 0;
}