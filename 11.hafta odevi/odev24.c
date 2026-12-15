#include <stdio.h>

int main(){
    int rakam, sayi, gecici, gecicirakam, i;
    printf("lutfen sayiyi giriniz: ");
    scanf("%d", &sayi);

    for (gecicirakam = 0; gecicirakam <= 9; gecicirakam++)
    {
        i = 0;
        gecici = sayi;
        while (gecici > 0)
        {
            rakam = gecici % 10;
            gecici /= 10;
            if (rakam == gecicirakam)
            {
                i++;
            }
        }
        if (i > 0)
        {
            printf("%d sayisi %d defa gecti\n", gecicirakam, i);
        }
    }

    return 0;
}