#include <stdio.h>
#include <string.h>

int main() {
    char metin[105];
    int sayac[26] = {0};
    int goruldu[26] = {0};
    int i, enFazla = 0, enFazlaSayi = 0;
    char sikistirilmis[305] = "";

    printf("Kucuk harflerden olusan metin giriniz: ");
    scanf("%100s", metin);

    for (i = 0; metin[i] != '\0'; i++) {
        sayac[metin[i] - 'a']++;
    }

    printf("Karakter Frekanslari:\n");
    for (i = 0; metin[i] != '\0'; i++) {
        int s = metin[i] - 'a';
        if (!goruldu[s]) {
            printf("%c:%d\n", metin[i], sayac[s]);
            goruldu[s] = 1;
        }
    }

    for (i = 0; metin[i] != '\0'; i++) {
        int s = metin[i] - 'a';
        if (sayac[s] > enFazlaSayi) {
            enFazlaSayi = sayac[s];
            enFazla = s;
        }
    }

    int j = 0;
    for (i = 0; metin[i] != '\0'; ) {
        int tekrar = 1;
        while (metin[i] == metin[i + tekrar])
            tekrar++;

        j += sprintf(sikistirilmis + j, "%c%d", metin[i], tekrar);
        i += tekrar;
    }

    printf("En Fazla Tekrar Eden : %c\n", 'a' + enFazla);
    printf("Tekrar Sayisi        : %d\n", enFazlaSayi);
    printf("Sikistirilmis Metin  : %s\n", sikistirilmis);
    printf("Orijinal Uzunluk     : %d\n", (int)strlen(metin));
    printf("Yeni Uzunluk         : %d\n", (int)strlen(sikistirilmis));

    return 0;
}
