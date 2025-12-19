#include<stdio.h>//arrays_qsn6.2
int main(){
	int x=12;
	int arr[8]={1,2,3,4,5,6,7,8};
	int count=0;
	for (int i=0;i<=7;i++)
	  {
	    
	 
	     for (int j=0;j<i;j++)
	     { for (int k=0;k<j;k++)
	         { 
	           if(arr[i]+arr[j]+arr[k]==x)
	           {
	     	printf(" (%d,%d,%d)  ",arr[i],arr[j],arr[k]);
	     	count++;
	           }
	     	}
	     }
	    
	  }
	printf("\n total no.of pairs:-%d",count);
	return 0;
}