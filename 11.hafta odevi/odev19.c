#include <stdio.h>
int main(){
    int sayi,i;
    printf("lutfen tablosunu gormek istediginiz sayiyi seciniz: ");
    scanf("%d",&sayi);
    printf("%d'lerin carpim tablosu: \n",sayi);
    for (i = 0; i < 10; i++)
    {
        printf("%d x %d = %d\n",sayi,i,sayi*i);
    }
    
    return 0;
}