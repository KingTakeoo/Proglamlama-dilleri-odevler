#include <stdio.h>
int main(){
    int sicaklik;
    printf("lutfen sicakliği C cinsinden giriniz: ");
    scanf("%d",&sicaklik);
    if (sicaklik>0)
    {
        printf("donma noktasinin ustunde ");
    }
    else if (sicaklik<0)
    {
        printf("donma noktasinin altinda ");
    }
    else printf("tam 0 derece ");    
    return 0;
}