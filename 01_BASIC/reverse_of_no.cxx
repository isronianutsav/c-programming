#include<stdio.h>//reverse of  a no.
int main()
{int n,x;

printf("enter your  number:-");
scanf("%d",&n);
int sum=0;
int ld;
while (n!=0)
{ld=n%10;
sum=sum+ld;
n=n/10;
printf("%d ",ld );}

				
						return 0;
}