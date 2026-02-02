#include<stdio.h>
void F1(int a)
{
a = a+10;
printf("Value of x=%d in function\n",a);
}
 void F2(int *b)
{
    *b  = *b + 10;
 printf("Value of y=%d in function\n",*ṇb);   
}
int main()
{
    int x=2,y=3;
F1(x);
printf("Value of x=%d after call by vaue \n",x);
F2(&y);
printf("Value of y=%d after call by reference\n",y);
return 0;  
}