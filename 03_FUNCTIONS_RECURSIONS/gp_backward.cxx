#include<stdio.h>//100,50,25,....
int main()
{int a;
printf("enter number");
scanf("%d",&a);
 float m=100;
for (int n=1;n<=a;n++)
{printf("%f  ",m);
m=m/2;
}

	  return 0;
	  
}