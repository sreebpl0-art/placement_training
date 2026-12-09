#include<stdio.h>
int main()
{
    float a,d,t;
    scanf("%f",&a);
    if(a>=10000)
    {
        d=a*.20;
    }
    else if(a>=5000 && a<=9999)
    {
        d=a*.10;
    }
    else if(a>=1000 && a<=4999)
    {
        d=a*.05;
    }
    
    else
    {
        printf("no discount");
    }
t=a-d;
printf("the shopping amount:%.2f\n",a);
printf("the discount:%.2f\n",d);
printf("the final amount:%.2f\n",t);

}