#include<stdio.h>
int main(){
    float c,f;
    printf("enter the temperature in celsius:");
    scanf("%f", &c);
    f=(c*1.8)+32;
    printf("display the fahrenheit:%f", f);

    return 0;
}