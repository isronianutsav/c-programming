#include<stdio.h>//for loop-2
int main()
{
	int a,n ;
	printf("enter how many times do you want to repeat 'hello world' :-");
	scanf("%d",&n);
	for (a=1;a<=n;a=a+3)
	  {printf("hello world\n");}
	  printf("%d",a);
	  return 0;
	  // here a is not limited in for....
}