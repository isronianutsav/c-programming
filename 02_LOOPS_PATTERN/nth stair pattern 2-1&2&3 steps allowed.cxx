#include<stdio.h>//nth stair pattern 2-1&2&3 steps allowed
  int stair(int n)
   {
   
   	 if (n==1 || n==2 ) return n;
   	 if(n==3) return 4;
   	
  
   	return stair(n-1)+stair(n-2)+ stair(n-3);
   }

int main(){
	int n;
	printf("enter no.of stairs:-");
	scanf("%d",&n);
      printf(" no.of ways= %d",stair(n));
	return 0;
}