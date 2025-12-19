#include<stdio.h>//for loop-1
int main()
{
	int n ;
	printf("enter how many times do you want to repeat 'hello world' :-");
	scanf("%d",&n);
	for (int a=1;a<=n;a++)
	  {printf("hello world\n");}
	 // printf("%d",a); scope of variables...alimited in for 
	  return 0;
	  
}