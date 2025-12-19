#include<stdio.h>//1-2+3-4+5-6.... 
int main()
{
	int n;
	printf("enter number:-");
	scanf("%d",&n);
     int sum=0;
	 int i;
	  for ( i=1;i<=n;i++)
        {
            if (i%2!=0){sum=sum+ i;}
            
	        else sum=sum-i;
	     
	    
             
	     }
	   printf("\nsum:%d",sum);
	  return 0;
	  
}