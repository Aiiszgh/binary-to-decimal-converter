#include<stdio.h>
#include<math.h>

int main()
{
    float bin=1100.011,b=0;
    int a=0,temp,inpart,binary,num,newfrac,n=0,p=3;
    inpart=bin;
    float frac=bin-inpart;
    printf("%d\n",inpart);
    printf("%.3f\n",frac);
    newfrac=(bin*1000)-(inpart*1000);
    printf("%.3d\n",newfrac);
    while(inpart>0)
    {
             temp=inpart%10;
             inpart=inpart/10;
             a=a + temp * pow(2,n);
             n++;
    }
    printf("%d\n",a);
            while(newfrac>0)
    { 
             num=newfrac%10;
             newfrac=newfrac/10;
             b=b + num * pow(2,-p);
             p--;   
    }
    printf("%.3f\n",b);
         printf("the decimal of the binary entered is %d%.3f",a,b);


    return 0;
}