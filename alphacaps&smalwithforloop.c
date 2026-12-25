
 // Implementing C program To print Alphabets in Caps and small using for loop within Function

#include<stdio.h>
void alphabets()
{
    char i;
    char j;
    for(i='A';i<='Z';i++)
    {
        printf("%c ",i);
    }
    printf("\n");
    for(j='a';j<='z';j++)
    {
        printf("%c ",j);
        
    }
}
int main()
{
    alphabets();
    return 0;
}