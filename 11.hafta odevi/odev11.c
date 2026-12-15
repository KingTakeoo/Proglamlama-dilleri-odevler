#include <stdio.h>
#define sayilar 10
int main(){
    int sayi[sayilar],toplam=0,carpim=1,i;
    for (i = 1; i < 11; i++)
    {
        printf("lutfen %d. sayiyi giriniz: ",i);
        scanf("%d",&sayi[i]);
        toplam+=sayi[i];
        carpim*=sayi[i];
    }
    printf("sayilarin toplami: %d\ncarpimi: %d",toplam,carpim);
    return 0;
}