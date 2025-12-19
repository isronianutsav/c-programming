#include<stdio.h>//reverse of  a no. and sum
int main()
{int n,x;

printf("enter your  number:-");
scanf("%d",&n);
int r=0;
while (n>0)
{int ld=n%10;
r=r*10;
r=r+ld;
x=x+ld;

n=n/10;
}


printf("    reverse:%d   sum:%d",r,x);




				
						return 0;}
