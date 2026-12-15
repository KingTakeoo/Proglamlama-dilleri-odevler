#include <stdio.h>
int main(){
    int toplam=0,i;
    for (i = 1000; i <=2000; i++)
    {
        if (i%2==0)
        {
            toplam+=i;
            printf("cift sayilar [%d]\n",i);
            printf("toplami= %d\n",toplam);
        }
    }
    
    return 0;
}