#include<stdio.h>//sum of n parameterized 
void sum(int s,int n)
{  
	if (n==0){
		 printf( "     sum:-%d",s);
	return ;}

  sum(s+n,n-1);
  return ;
}
int main (){
	int n;
	printf("enter a number");
	scanf("%d",&n);
	
	sum(0,n);
	
	return 0;}