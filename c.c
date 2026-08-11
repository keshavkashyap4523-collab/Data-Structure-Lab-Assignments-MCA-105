//c. Find the Transpose of a Matrix 
#include<stdio.h>
void main()
{
    int a[100][100],m,n,i,j;
    printf("Enter number of row and column: ");
    scanf("%d%d",&m,&n);
    printf("\n Fill Matrix: \n");
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }

     printf("\nMatrix is : \n");
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
            printf("%d ",a[i][j]);
        printf("\n");
    }
    printf("\n Transpose of a Matrix is:  \n");
    for(i=0;i<n;i++)
    {
        for(j=0;j<m;j++)
            printf("%d ",a[j][i]);
        printf("\n");
    }
     
}