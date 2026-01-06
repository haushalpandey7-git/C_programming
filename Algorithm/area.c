//Write a C_Program to display area and perimeter of a rectangle
#include<stdio.h>
int main(){
    int l,b,a,p;
    printf("enter the length:");
    scanf("%d",&l);
    printf("enter the breadth:");
    scanf("%d",&b);
    a= l*b;
    printf("%d is the area\n",a);
    p= 2*(l+b);
     printf("%d is the perimeter",p);
    return 0;  
  

   
}


