#include<stdio.h>
int main(){
    int i=1;
    int num;
    int product;
    printf("Enter the number:");
    scanf("%d",&num);
    for(i=1;i<=10;i++)
    {
     product=num*i;
     printf("\n %d*%d=%d",num,i,product);
    }
    return 0;
}