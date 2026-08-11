/*3) Design the logic of a program to rotate a 1-D array by K positions.
 e.g., for A = {1,2,3,4,5} and K = 2, the left rotation is {3,4,5,1,2} and
  the right rotation is {4,5,1,2,3}.*/ 

#include<stdio.h>
void main()
{

    int a[] = {1,2,3,4,5};
    int k=2,i,j,val,t;
    printf("\n Array Before rotation is : ");
    for(i=0; i<5; i++)
        printf("%d ", a[i]);
    

    for(i=0; i<k; i++)
    {
        if(i==0)
        {
            val=a[i];

            for(j=0; j<5-1; j++)
                a[j]=a[j+1];

            a[j]=val;
        }
        else
        {
            val=a[i-1];

            for(j=0; j<5-1; j++)
                a[j]=a[j+1];
              
           a[j]=val;
        }

        
    }
    printf("\narray left rotation by %d positons : ",k);
    for(i=0; i<5; i++)
        printf("%d ",a[i]);
    for(i=4;i>k;i--)
    {   
     for(t=1;t<=2;t++)
      {
        if(i==4)
        {
            val=a[i];

            for(j=4; j>0; j--)
                a[j]=a[j-1];

            a[j]=val;
        }
        else
        {
            val=a[i+1];

            for(j=4;j>0;j--)
                a[j]=a[j-1];
              
           a[j]=val;
        }
      }
    }
     printf("\narray right rotation by %d positons : ",k);
    for(i=0; i<5; i++)
    {
        printf("%d ",a[i]);
    }

}
