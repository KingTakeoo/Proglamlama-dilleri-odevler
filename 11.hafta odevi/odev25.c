#include <stdio.h>

int main(){
    int sayi1, sayi2, ebb, i;
    printf("lutfen iki sayi giriniz: ");
    scanf("%d %d", &sayi1, &sayi2);

    for (i = 1; i <= sayi1 && i <= sayi2; i++)
    {
        if (sayi1 % i == 0 && sayi2 % i == 0)
        {
            ebb = i;
        }
    }

    printf("ebob = %d", ebb);
    return 0;
}