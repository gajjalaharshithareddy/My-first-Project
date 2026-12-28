//To print Elements in a reverse order using Array

#include <stdio.h>
int main()
{
    int n;
    printf("Input the no of Elements to store in the array:");
    scanf("%d",&n);
    int element[n];
    printf("Input %d no of elements in the array:\n",n);
    for(int i=0;i<n;i++)
    {
    printf("element-%d:",i);
    scanf("%d",&element[i]);
    }
    printf("The values store into the array are:");
    for(int i=0;i<n;i++)
    {
        printf("%d ",element[i]);
    }
    printf("\nThe values store into the array in reverse are:");
    for(int i=n-1;i>=0;i--)
    {
        printf("%d ",element[i]);
    }
}