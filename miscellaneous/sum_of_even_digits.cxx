#include<stdio.h>//SUM OF EVEN DIGITS OF NO.
int main()
{
int n;
printf("enter no.");
scanf("%d",&n);
int sum=0;
int ld=0;
while (n!=0 ){
	ld=n%10;
	if(n%2==0){sum=sum+ld;}
	n=n/10;}
printf("    sum:%d",sum);

	

	  return 0;
	  
}