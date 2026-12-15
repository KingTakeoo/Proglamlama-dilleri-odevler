#include <stdio.h>
int main(){
    int sayi1,sayi2,toplam;
    printf("lutfen 1. sayiyi giriniz: ");
    scanf("%d",&sayi1);
    printf("lutfen 2. sayiyi giriniz: ");
    scanf("%d",&sayi2);
    toplam=sayi1+sayi2;
    printf("sayilarin toplami: %d",toplam);
    getchar();
 return 0;
}