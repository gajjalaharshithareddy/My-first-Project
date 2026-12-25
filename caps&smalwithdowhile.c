 // By Implementing C program To print Alphabets in capital and small using Do-while in Function
#include<stdio.h>
void alphabets()
{
    char i='A';
    do{
        printf("%c ",i);
        i++;
    }
    while(i<='Z');

printf("\n");
    char j='a';
    do{
        printf("%c ",j);
        j++;
    }
    while(j<='z');
}
int main()
{
    alphabets();
    return 0;
}
