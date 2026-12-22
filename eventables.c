#include <stdio.h>

int main()
{
    int i;
    int num;
    for(i=2;i<=10;i=i+2)
    {
        printf("\nEnter the Number:%d\n",i);
        for(num=1;num<=10;num++)
        {
            printf("%dx%d=%d\t",num,i,num*i);
        }
         Printf("\n");
    }
    return 0;
}