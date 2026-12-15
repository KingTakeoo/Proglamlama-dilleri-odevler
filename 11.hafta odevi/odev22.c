#include <stdio.h>

int main(){
    int sayi, ilkrakam, sonrakam, gecici, basamak = 1, orta, yenisayi;
    printf("lutfen sayiyi giriniz: ");
    scanf("%d", &sayi);
    sonrakam = sayi % 10;
    gecici = sayi;
    while (gecici >= 10)
    {
        gecici /= 10;
        basamak *= 10;
    }
    ilkrakam = gecici;
    orta = sayi - (ilkrakam * basamak) - sonrakam;
    yenisayi = (sonrakam * basamak) + orta + ilkrakam;
    printf("yeni sayi = %d", yenisayi);
    return 0;
}