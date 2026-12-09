#include<stdio.h>
#include<conio.h>
int main()
{
    float a,bill;
    printf("enter the unit");
    scanf("%f",&a);
    if(a>=1&&a<=50)
    {
        bill=a*.50;
    }
    else if(a>=51&&a<=150)
    {
        bill=50*.50+((a-50)*.75);
    }
    else if(a>=151&&a<=250)
    {
        bill=50*.50+100*.75+((a-150)*1.2);
    }
    else
    {
        bill=50*.50+100*.75+100*1.2+((a-250)*1.5);
    
    }

    bill=bill+(bill*.20);
    printf("%.3f",bill);
    return 0;
}