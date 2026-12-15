#include <stdio.h>
int main(){
    int low,high,step,i;
    printf("lutfen low sayisini giriniz: ");
    scanf("%d",&low);
    printf("lutfen high sayisini giriniz: ");
    scanf("%d",&high);
    printf("lutfen step sayisini giriniz: ");
    scanf("%d",&step);
    for (i = low; i <= high; i+=step)
    {
        printf("sayilar: %d\n",i);
    }
    return 0;
}