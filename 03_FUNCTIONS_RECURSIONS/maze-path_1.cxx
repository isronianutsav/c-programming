#include<stdio.h>//maze-path_1
int maze(int n,int m){
	int rightways=0;
	int downways=0;
	 if (n==1 && m==1 ) return 1;
	if (n==1)//only rightways possible
	{ rightways+= maze(n,m-1);}
	if (m==1)//only downways possible
	{ downways+= maze(n-1,m);}
	if (n>1 && m>1){
	rightways+= maze(n,m-1);
   downways+= maze(n-1,m);}
   

int totalways= downways + rightways;
return totalways;

}
int main ()
{  int n,m;
printf("enter no.of rows");
scanf("%d",&n);
printf("enter no.of columns");
scanf("%d",&m);

printf("possible ways:-%d",maze(n,m));
	 return 0;
}