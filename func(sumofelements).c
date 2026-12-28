// To print total sum of Elements using array in Functions

#include <stdio.h>
int sumofarray(){
    int sum=0;
    int n;
    printf("Input the no of Elements to store in the array:");
    scanf("%d",&n);
    
    int element[n];
    printf("Input %d elements in the array:\n",n);
    
    for(int i=0;i<n;i++)
    {
    printf("element-%d:",i);
    scanf("%d",&element[i]);
    sum=sum+element[i];
    }
    printf("\nThe sum of all elements:%d",sum);
    
}
int main()
{
    sumofarray();
}