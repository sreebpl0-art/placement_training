#include<stdio.h>
int main()
{
    float s,e,b;
    scanf("%f",&s);
     scanf("%f",&e);
   
    if(e>10)
    {
        b=s*.20;
    }
    else if(e<=10 && e>=5)
    {
        b=s*.10;
    }
    else
    {
        b=s*.05;
    }
    float t=s+b;
    printf("------employee salary detail------\n");
    printf("bonus:%f\n",b);
    printf("total:%f\n",t);
     return 0;
}