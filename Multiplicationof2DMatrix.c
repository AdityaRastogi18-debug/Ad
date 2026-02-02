#include<stdio.h>
int main(){
    int i,j;
    int m1[2][2] = {{1,2},{3,4}};
    int m2[2][2] = {{5,6},{7,8}};
    int sum[2][2];

    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            sum[i][j] = m1[i][0]*m2[0][j] + m1[i][1]*m2[1][j] ;
        }
    }

    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            printf(" %d",sum[i][j]);
        }
        printf("\n");
    }
    return 0;

}