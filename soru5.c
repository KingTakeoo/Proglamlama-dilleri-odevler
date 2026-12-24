
#include <stdio.h>
#include <string.h>

int main() {
    char metin[205], temiz[205], ters[205], cozulmus[205];
    int i, j = 0, uzunluk;

    printf("Sifreli metni giriniz: ");
    fgets(metin, 205, stdin);

    for (i = 0; metin[i] != '\0'; i++) {
        if ((metin[i] >= 'A' && metin[i] <= 'Z') ||
            (metin[i] >= 'a' && metin[i] <= 'z')) {
            temiz[j++] = metin[i];
        }
    }

    temiz[j] = '\0';

    uzunluk = strlen(temiz);

    for (i = 0; i < uzunluk; i++)
        ters[i] = temiz[uzunluk - 1 - i];

    ters[uzunluk] = '\0';

    for (i = 0; i < uzunluk; i++) {
        if (ters[i] == 'a')
            cozulmus[i] = 'z';
        else if (ters[i] == 'A')
            cozulmus[i] = 'Z';
        else
            cozulmus[i] = ters[i] - 1;
    }

    cozulmus[uzunluk] = '\0';

    printf("Temiz Metin : %s\n", temiz);
    printf("Ters Metin  : %s\n", ters);
    printf("Cozulen Mesaj : %s\n", cozulmus);

    return 0;
}
