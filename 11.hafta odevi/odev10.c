#include <stdio.h>
int main(){
    int a,b,c;
    printf("sırayla a b ve c sayilarini giriniz: ");
    scanf("%d",&a);
    scanf("%d",&b);
    scanf("%d",&c);
    if (a>b&&b>c)
    {
        printf("a en buyuk c en kucuk");
    }
    else if (a>c&&c>b)
    {
        printf("a en buyuk b en kucuk");
    }
    else if (b>a&&a>c)
    {
        printf("b en buyuk c en kucuk");
    }
    else if (b>c&&c>a)
    {
        printf("b en buyuk a en kucuk");
    }
    else if (c>a&&a>b)
    {
        printf("c en buyuk b en kucuk");
    }
    else if (c>b&&b>a)
    {
        printf("c en buyuk a en kucuk");
    }
    else printf("sayilar esit veya yalnis girilmis");
    return 0;
}