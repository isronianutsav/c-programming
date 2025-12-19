#include<stdio.h>//maze-path_3
int maze(int cr,int cc,int er,int ec){
	int rightways=0;
	int downways=0;
	 if (cr==er && cc==ec ) return 1;
	if (cr==er)//only rightways possible
	{ rightways+= maze(cr,cc+1,er,ec);}
	if (cc==ec)//only downways possible
	{ downways+= maze(cr+1,cc,er,ec);}
	if (cr<er && cc<ec){
	rightways+= maze(cr,cc+1,er,ec);
   downways+= maze(cr+1,cc,er,ec);}
   

int totalways= downways + rightways;
return totalways;

}
int main ()
{  int n,m;
printf("enter no.of rows");
scanf("%d",&n);
printf("enter no.of columns");
scanf("%d",&m);

printf("possible ways:-%d",maze(1,1,n,m));
	 return 0;
}