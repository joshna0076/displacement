#include<stdio.h>
void main ()
{
    int u,a,t;
    float s;
    printf("enter value of u,a,t");
    scanf("%f%f%f",&u,&a,&t);
    s=(u*t)+0.5*(a*t*t);
    printf("displacement of%f",s);
}
