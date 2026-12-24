#include <stdio.h>
#include <string.h>
//soru1
int main() {
    char metin[205], temiz[205];
    int i, j = 0, kelime = 0, uzunluk = 0;
    char enUzun[205] = "";
    int bosluk = 1;

    printf("Metin giriniz: ");
    fgets(metin, 205, stdin);

    for (i = 0; metin[i] != '\0'; i++) {
        char c = metin[i];

        if (c >= 'A' && c <= 'Z') {
            c = c + 32;
        }

        if ((c >= 'a' && c <= 'z')) {
            temiz[j++] = c;
            bosluk = 0;
        } else if (c == ' ' || c == '\t') {
            if (j > 0 && !bosluk) {
                temiz[j++] = ' ';
                bosluk = 1;
            }
        }
    }

    if (j > 0 && temiz[j - 1] == ' ')
        j--;

    temiz[j] = '\0';

    i = 0;

    while (temiz[i] != '\0') {
        int basla = i;

        while (temiz[i] != '\0' && temiz[i] != ' ')
            i++;

        int kelimeUzunluk = i - basla;

        if (kelimeUzunluk > 0) {
            kelime++;

            if (kelimeUzunluk > uzunluk) {
                uzunluk = kelimeUzunluk;

                for (int k = 0; k < kelimeUzunluk; k++)
                    enUzun[k] = temiz[basla + k];

                enUzun[kelimeUzunluk] = '\0';
            }
        }

        if (temiz[i] == ' ')
            i++;
    }
    printf("Temizlenmis Metin : %s\n", temiz);
    printf("Kelime Sayisi     : %d\n", kelime);
    printf("En Uzun Kelime    : %s\n", enUzun);
    printf("Kelime Uzunlugu   : %d\n", uzunluk);
    return 0;
}
