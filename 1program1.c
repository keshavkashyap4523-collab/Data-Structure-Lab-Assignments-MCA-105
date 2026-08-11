/*
1) Develop a Menu driven program to demonstrate the following operations of Arrays
 ——MENU——- 
 1. CREATE 
 2. DISPLAY 
 3. INSERT 
 4. DELETE 
 5. LINEAR SEARCH 
 6. EXIT
*/

/* variables indentification
   i- use for index
   n- n'th term of array
   pos- position
   val- value
   ch- choice
   
*/
#include<stdio.h>
int main()
{
	int a[100],i,n,pos,val,ch;
	
	do
	{   printf("\n--------------------------MENU--------------------------------\n");
		printf("1. Create \n");
		printf("2. Display \n");
		printf("3. Insert\n");		
		printf("4. Delete \n");
		printf("5. Linear Search \n");
		printf("6. Exit \n");
		printf("Enter choice: ");
		scanf("%d",&ch);
		
		switch(ch)
		{
			case 1:
			 printf("enter nth term: ");
	         scanf("%d",&n);
	         printf("\nfill an array:\n");
		     for(i=0;i<n;i++)
	           scanf("%d",&a[i]);
			   break;
			case 2:		
             printf("\n Array is: \n");
			 for(i=0;i<n;i++)
		      printf("%d ",a[i]);
		      break;
		    case 3:
		    	printf("enter value and its position where want to insert:");
		    	scanf("%d%d",&val,&pos);
		    	for(i=n;i>pos-1;i--)
		    	 a[i]=a[i-1];
		    	 a[i]=val;
		    	 n=n+1;
		    	 break;
            case 4:
              printf("\n Enter Position to delete value: ");
			  scanf("%d",&pos);
			  val=a[pos-1];
			  for(i=pos-1;i<n;i++)
				a[i]=a[i+1];
			  n--;
			  break;
			case 5:
			   printf("\nEnter value to search: ");
			   scanf("%d",&val);
			   for(i=0;i<n;i++)
			   {
                   if(val==a[i])
				     break;
			   }
			   if(i==n)
			    printf("\nvalue not found\n");
			   else
				printf("\nvalue found at %d postion\n",i+1);
				break;
		    case 6:
		    	printf("\n Exiting");
		    	break;
		    default:
		    	printf("\nInvalid choice\n");
		    	break;
		    	
		}	
		
	}while(ch!=6);
return(0);
	
}