#include<stdio.h>//1-2+3-4+5-6.... 
int main()
{
	int n;
	printf("enter number:-");
	scanf("%d",&n);
     int sum;
     if (n%2==0){
     sum=(-1)*n/2;}
	  
	 else {
	  sum=(n+1)/2;}
	   printf("\nsum:%d",sum);
	  return 0;
	  
}