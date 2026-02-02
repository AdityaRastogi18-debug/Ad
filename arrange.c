#include <stdio.h>
int main()
{
    int arr[10]={2,3,5,1,4,3,4,2,7,8};
    int arr2[10];
    int i,a=0,b=9;
    for(i=0;i<10;i++)
    {
        if(arr[i]%2==0)
       { arr2[a]=arr[i];
        a++;}
        else
        {
        arr2[b]=arr[i];
        b--;}
        


    }
for(i=0;i<10;i++){
 printf("%d ",arr2[i]);
}
 return 0;  
}