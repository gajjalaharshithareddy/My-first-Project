
 // Banking Application using Functions in a C Program

#include <stdio.h>
int minamount=1000;
void entry(){
    printf("...WELCOME TO SBI BANK...");
}
void deposit(int amount){
    minamount = minamount + amount;
    printf("Deposited successfully....");
}
void withdraw(int amount){
    minamount=minamount-amount;
    printf("Withdraw Successfully....");
}
int returnbalance(){
    return minamount;
}
void exit()
{
    printf(".......Thanks for choosing SBI Bank!! Visit Again.......");
}
int main()
{
    entry();
    deposit(500);
    withdraw(200);
    int result=returnbalance();
    printf("%d",result);
    exit();
    return 1;
}