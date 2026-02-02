#include<stdio.h>
//write a program to find sum of diagonal elements of a matrix.
int main()
{
    int arr[3][3]={{1,2,3},{4,5,6},{7,8,9}};
    int i,j,sum =0;
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            if(i==j)
            sum = sum+arr[i][j];
        }
    }
    printf("%d is the sum of diagonal elements",sum);
    return 0;
}