// To find Duplicate Number using Array

#include <stdio.h>
int main()
{
    int count=0;
    int array[10] = {2,2,3,4,5,4,6,7,7,5};
    for(int i=0; i<10; i++)
    {
        for(int j=i+1; j<10; j++)
        {
           if(array[i] == array[j])
           {
            count = count+1;
           }
        }
        
    }

printf("Duplicate count : %d",count);

return 0;
}
