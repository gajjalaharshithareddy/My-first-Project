// To print product of 3 Numbers using return function
#include<stdio.h>
int product(int a,int b,int c)
{
    int res=a*b*c;
    return res;
}
int main(){
  int funcres=product(25,30,21);
  printf(" the product of 3 numbers:%d",funcres);
}
