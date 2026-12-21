 // calculate vohra brought snacks in break time
#include <stdio.h>
int main()
{
    int p,f,c;
    printf("Enter pizzas: ");
    scanf("%d",&p);
    printf("Enter puffs: ");
    scanf("%d",&f);
    printf("Enter cool drinks: ");
    scanf("%d",&c);

    printf("\nBill Details");
    printf("\nPizza = %d",p*100);
    printf("\nPuffs = %d",f*20);
    printf("\nCool Drinks = %d",c*10);
    printf("\nTotal Bill = Rs.%d",p*100+f*20+c*10);

    return 0;
}