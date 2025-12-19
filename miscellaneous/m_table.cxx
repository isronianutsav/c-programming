#include<stdio.h>//table of m
int main()
{
int m,a,n;
printf("enter number whose table you want:");
scanf("%d",&m);


for (a=m,n=1;a<=(m*10),n<=10;a=a+m,n++){
	printf("d×%d=%d\n",m,n,a);}

return 0;
}
