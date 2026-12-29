//To print page Turns and page numbers using 'C'

#include<stdio.h>
int main()
{
    int n;
    
    printf("Enter the number of turns:");
    scanf("%d",&n);
    
    for(int i = 1;i <= n; i++)
    {
        if(i==1)
        {
            printf("page turn: %d & page no :%d\n",i,i);
        }
        else
        printf("page turns:%d & page no:%d & %d\n",i,2*i-2,2*i-1);
        
    }
    return 0;
}