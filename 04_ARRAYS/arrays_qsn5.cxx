#include<stdio.h>//arrays_qsn5
int main(){
	int x=12;
	int arr[8]={1,2,3,4,5,6,7,8};
	int count=0;
	for (int i=0;i<=7;i++)
	  {
	    
	     for(int j=i+1;j<=7;j++)// Start j from i+1 to avoid duplicate pairs
	 //    for (int j=0;j<i;j++)
	     { if(arr[i]+arr[j]==x){
	     	printf(" (%d,%d)  ",arr[i],arr[j]);
	     	count++;
	     	}
	     }
	    
	  }
	printf("\n total no.of pairs:-%d",count);
	return 0;
}