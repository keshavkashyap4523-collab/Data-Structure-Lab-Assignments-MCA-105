//a. Reverse the elements of an array.


#include<stdio.h>
void main()
{
    int a[100],i,val,n,start,end;
    
    printf("Enter n'th term of an array: ");
    scanf("%d",&n);
    printf("\nFill an array: ");

    for(i=0;i<n;i++)
        scanf("%d",&a[i]);
    
    printf("\nArray before Reverse its elements : ");
    
     for(i=0;i<n;i++)
        printf("%d ",a[i]);
    start=0;
    end=n-1;
    while(start<end)
    {
        val=a[start];
        a[start]=a[end];
        a[end]=val;
        start++;
        end--;
    }
    printf("\narray after reverse its elements: ");
     
    for(i=0;i<n;i++)
     {
        printf("%d ",a[i]);
     }
        
 
}