#include <stdio.h>
#define a 10
int main(){
    int sayi,i,deger,binary[a];
    printf("lutfe sayiyi giriniz: ");
    scanf("%d",&sayi);
    for (i = 0; i < 8; i++)
    {
        deger=sayi%2;
        sayi/=2;
        binary[i]=deger;
    }
    printf("binary ciktisi: ");
    for (i = 7; i >= 0 ; i--)
    {
        printf("%d",binary[i]);
    }
    
    return 0;
}