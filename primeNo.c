#include<stdio.h>
int main()
{
    int n,i,c=0,j;
    printf("Prime numbers up to:");
    scanf("%d",&n);
    for(i=2;i<n;i++)
    {
      c=0;  
        for(j=i;j>1;j--)
        {
if(i%j==0)
c++;
        }
        if(c==1)
        printf("%d ",i);
    }
    return 0;
}