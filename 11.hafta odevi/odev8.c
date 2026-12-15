#include <stdio.h>
int main(){
    int low,high,toplam=0,i;
    printf("baslangic sayiyisini giriniz: ");
    scanf("%d",&low);
    printf("bitis sayisini seciniz( dahil )");
    scanf("%d",&high);
    for (i = low; i <= high; i++)
    {
        toplam+=i;
    }
    printf("%d ile %d arasindaki sayilarin toplami (baslangic bitis dahil): %d",low,high,toplam);
    return 0;
}