#include<stdio.h>
#include<string.h>
int main()
{
    char st[]="my name is aditya rastogi";
int i,n,c;
c=0;
n= strlen(st);

    for(i=0;i<n;i++)
    {

if(st[i]=='a'||st[i]=='e'||st[i]=='i'||st[i]=='o'||st[i]=='u')
c=c+1;

    }
    printf("Number of vowels is: %d",c);
    return 0;
}