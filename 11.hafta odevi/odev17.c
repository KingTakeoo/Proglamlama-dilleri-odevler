#include <stdio.h>
int main(){
    int sayi,i;
    float sonuc=0;
    printf("luten sayiyi giriniz: ");
    scanf("%d",&sayi);
    for ( i = 2; i<=sayi; i+=2)
    {
        sonuc+=1.0/(i);
    }
    printf("sonuc = %.2f",sonuc);
    return 0;
}