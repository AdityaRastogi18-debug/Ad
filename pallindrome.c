#include<stdio.h>
int main()
{
    int num,rev=0,rem,copy;
    printf("Enter a number:");
    scanf("%d",&num);
copy = num;
    while(copy != 0)
    {
rem = copy%10;
rev = rev*10 + rem;
copy = copy/10;
    }
    if(num==rev)
    printf("PALLINDROME");
    else
    printf("Not a pallindrome");
    return 0;
}