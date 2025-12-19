#include<stdio.h>//nth stair pattern 1-2&1 steps allowed
  int stair(int n)
   {
   	if (n==1) return 1;
   	if (n==2) return 2;
   	// if (n==1 || n==2) return n;
   	
  
   	return stair(n-1)+stair(n-2);
   }

int main(){
	int n;
	printf("enter no.of stairs:-");
	scanf("%d",&n);
      printf(" no.of ways= %d",stair(n));
	return 0;
}