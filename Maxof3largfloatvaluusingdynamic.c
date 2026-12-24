#include <stdio.h>
double Maximum(double a,double b,double c)
{
    if(a>b && a>c)
    {
        return a;
    }
    else if(b>a && b>c)
    {
        return b;
    }
    else
    {
        return c;
    }
}
int main()
{
   double result= Maximum(23.4,12.3,54.2);
   printf("The Maximum :%.5lf",result);
   return 0;
}

