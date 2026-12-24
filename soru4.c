
#include <stdio.h>
#include <string.h>

int main() {
    char metin[155], kelimeler[155][155], gecici[155];
    int tekrar[155] = {0};
    int toplam = 0, farkli = 0;
    int i, j;

    printf("Metin giriniz: ");
    fgets(metin, 155, stdin);

    for (i = 0; metin[i] != '\0'; i++) {
        if (metin[i] >= 'A' && metin[i] <= 'Z')
            metin[i] = metin[i] + 32;
    }

    i = 0;

    while (metin[i] != '\0') {
        while (metin[i] == ' ')
            i++;

        if (metin[i] == '\0' || metin[i] == '\n')
            break;

        char kelime[155];
        int k = 0;

        while (metin[i] != '\0' && metin[i] != ' ' && metin[i] != '\n')
            kelime[k++] = metin[i++];

        kelime[k] = '\0';
        toplam++;

        int yer = -1;

        for (j = 0; j < farkli; j++) {
            if (strcmp(kelimeler[j], kelime) == 0) {
                yer = j;
                break;
            }
        }

        if (yer == -1) {
            strcpy(kelimeler[farkli], kelime);
            tekrar[farkli] = 1;
            farkli++;
        } else {
            tekrar[yer]++;
        }
    }

    for (i = 0; i < farkli - 1; i++) {
        for (j = 0; j < farkli - i - 1; j++) {
            if (strcmp(kelimeler[j], kelimeler[j + 1]) > 0) {
                strcpy(gecici, kelimeler[j]);
                strcpy(kelimeler[j], kelimeler[j + 1]);
                strcpy(kelimeler[j + 1], gecici);

                int sayi = tekrar[j];
                tekrar[j] = tekrar[j + 1];
                tekrar[j + 1] = sayi;
            }
        }
    }

    int enSik = 0;

    for (i = 1; i < farkli; i++) {
        if (tekrar[i] > tekrar[enSik])
            enSik = i;
    }

    printf("Toplam Kelime Sayisi : %d\n", toplam);
    printf("Farkli Kelime Sayisi : %d\n", farkli);
    printf("Alfabetik Kelime Listesi:\n");

    for (i = 0; i < farkli; i++)
        printf("%-10s : %d\n", kelimeler[i], tekrar[i]);

    if (farkli > 0) {
        printf("En Sik Kullanilan Kelime : %s\n", kelimeler[enSik]);
        printf("Tekrar Sayisi            : %d\n", tekrar[enSik]);
    }

    return 0;
}
