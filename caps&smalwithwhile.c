
// By Implementing C program To print Alphabets in Caps and small using while loop within Function 

#include<stdio.h>
void alphabets()
{
    char i='A';
    while(i<='Z')
    {
        printf("%c ",i);
        i++;
    }
    printf("\n");
   char j='a';
    while(j<='z')
    {
        printf("%c ",j);
        j++;
    }
}
int main()
{
    alphabets();
    return 0;
}
