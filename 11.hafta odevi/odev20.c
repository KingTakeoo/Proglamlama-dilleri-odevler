#include <stdio.h>
int main(){
    int sayi,basamaksayisi=0;
    printf("lutfen sayiyi giriniz:");
    scanf("%d",&sayi);
    while (sayi>0)
    {
        basamaksayisi++;
        sayi/=10;
    }
    printf("basamak sayisi %d",basamaksayisi);
    return 0;
}