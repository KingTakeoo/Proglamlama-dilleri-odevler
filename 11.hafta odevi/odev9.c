#include <stdio.h>
int main(){
    int i, low , high, number;
    printf("lutfen baslangic sayiyisini secin: ");
    scanf("%d",&low);
    printf("lutfen bitis sayisini secin: ");
    scanf("%d",&high);
    printf("number giriniz: ");
    scanf("%d",&number);
    for (i = low+1; i < high; i++)
    {
        if (i%number==0)
        {
            printf("bolunebilen sayidir : %d\n",i);
        }
    }
    
    return 0;
}