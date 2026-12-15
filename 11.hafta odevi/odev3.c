#include <stdio.h>
int main(){
    int n;
    printf("lutfen sayiyi giriniz: ");
    scanf("%d",&n);
    if (n%2==0)
    {
        printf("sayiniz cift! (%d)",n);
    }
    else printf("sayi tektir (%d)",n);
    return 0;
}