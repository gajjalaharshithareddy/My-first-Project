// To print Subtration of 3 Numbers using Function
#include<stdio.h>
int sub(int a,int b,int c)
{
    int res=a-b-c;
    return res;
}
int main(){
  int funcres=sub(25,12,1);
  printf(" the subtraction of 3 numbers:%d",funcres);
}
