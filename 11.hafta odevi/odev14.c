#include <stdio.h>
int main(){
    int i,sayi,faktoriyel=1;
    printf("lutfen sayiyi giriniz: ");
    scanf("%d",&sayi);
    for (i = 1; i <= sayi; i++)
    {
        faktoriyel*=i;
    }
    printf("%d sayisinin faktoriyeli : %d",sayi,faktoriyel);
    return 0;
}