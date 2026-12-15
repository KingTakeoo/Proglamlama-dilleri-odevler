#include <stdio.h>
int main(){
    float fahrenheit,santigrat=0;
    printf("lutfen fahrenheiti gir: ");
    scanf("%f",&fahrenheit);
    santigrat=(fahrenheit-32)*5/9;
    printf("F to C donusumu : %.2f",santigrat);
    return 0;
}