#include <stdio.h>
#include <string.h>

int main() {
    char birinci[105], ikinci[105];
    int uzunluk1, uzunluk2, eslesen = 0;
    int ayni = 1, bulundu = -1;
    int uzun;
    double oran;

    printf("Birinci String: ");
    scanf("%100s", birinci);
    printf("Ikinci String: ");
    scanf("%100s", ikinci);

    uzunluk1 = strlen(birinci);
    uzunluk2 = strlen(ikinci);

    for (int i = 0; i < uzunluk1 && i < uzunluk2; i++) {
        if (birinci[i] == ikinci[i])
            eslesen++;
    }

    if (uzunluk1 != uzunluk2) {
        ayni = 0;
    } else {
        for (int i = 0; i < uzunluk1; i++) {
            if (birinci[i] != ikinci[i]) {
                ayni = 0;
                break;
            }
        }
    }

    if (uzunluk2 <= uzunluk1) {
        for (int i = 0; i <= uzunluk1 - uzunluk2; i++) {
            int j;
            for (j = 0; j < uzunluk2; j++) {
                if (birinci[i + j] != ikinci[j])
                    break;
            }
            if (j == uzunluk2) {
                bulundu = i;
                break;
            }
        }
    }

    uzun = uzunluk1 > uzunluk2 ? uzunluk1 : uzunluk2;
    oran = uzun == 0 ? 0 : (double)eslesen / uzun * 100;

    printf("Birinci String Uzunlugu : %d\n", uzunluk1);
    printf("Ikinci String Uzunlugu  : %d\n", uzunluk2);
    printf("Eslesen Karakter Sayisi : %d\n", eslesen);
    printf("Stringler Ayni Mi       : %s\n", ayni ? "Evet" : "Hayir");
    printf("Alt String Bulundu Mu   : %s\n", bulundu >= 0 ? "Evet" : "Hayir");
    if (bulundu >= 0)
        printf("Baslangic Indeksi       : %d\n", bulundu);
    printf("Benzerlik Orani         : %%%.2f\n", oran);

    return 0;
}
