#include <stdio.h>
int main(){
    int sayi,ilkrakam,sonrakam;
    printf("lutfen sayiyi giriniz: ");
    scanf("%d",&sayi);
    sonrakam=sayi%10;
    while (sayi>=10)
    {
        sayi/=10;
    }
    ilkrakam=sayi;
    printf("sonrakam : %d\nilk rakam: %d",sonrakam,ilkrakam);
    return 0;
}