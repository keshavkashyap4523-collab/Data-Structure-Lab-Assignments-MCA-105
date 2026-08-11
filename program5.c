
/*5) Write a program to find sum of every row and every column in a two-dimensional array*/
#include<stdio.h>
void main()
{
  int a[3][3]={
    {12,13,1},
    {1,4,5},
    {23,4,5}
     };
    int i,j,sum;
    printf("Matrix is : \n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
         printf("%d ",a[i][j]);
        printf("\n");
         
    }
    printf("\n sum of ervey row is : \n");
     
    for(i=0;i<3;i++)
    {
        sum=0;
        for(j=0;j<3;j++)
        {
          sum=a[i][j]+sum;
           
        }
        printf("%d",sum);

        printf("\n");
    }
    printf("\n sum of every column is : \n");

    
    for(i=0;i<3;i++)
    {
         sum=0;
        for(j=0;j<3;j++)
        {
            sum=a[j][i]+sum;
             
        }
        printf("%d  ",sum);
         
    }

}