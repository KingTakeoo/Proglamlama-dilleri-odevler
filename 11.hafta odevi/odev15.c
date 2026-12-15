#include <stdio.h>
int main(){
    int sayi,i;
    printf("lutfen sayiyi giriniz: ");
    scanf("%d",&sayi);
    printf("%d den 1 e kadar olan sayilar:\n",sayi);
    for (i = sayi; i > 0 ; i--)
    {
        printf("%d\n",i);
    }
    return 0;
}