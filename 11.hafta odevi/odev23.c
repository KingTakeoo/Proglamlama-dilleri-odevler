#include <stdio.h>
int main(){
    int sayi,terssayi=0,gecici,i;
    printf("lutfen sayiyi giriniz: ");
    scanf("%d",&sayi);
    gecici=sayi;
    while (gecici>0)
    {
        i=gecici%10;
        gecici/=10;
        terssayi=(terssayi*10)+i;
    }
    if (sayi==terssayi)
    {
        printf("sayi polidromdur!");
    }
    else printf("polidrom degil");
    
    return 0;
}