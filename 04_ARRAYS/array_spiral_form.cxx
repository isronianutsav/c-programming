#include<stdio.h>//array_spiral_form
int main(){
int m,n;
printf("enter numbar of rows:");
scanf("%d",&m);
printf("enter numbar of columns:");
scanf("%d",&n);

    //input
int a[m][n] ;
 for(int i=0;i<m;i++)
  {
  	for(int j=0;j<n;j++)
  	{
  	printf(" enter (%d,%d) element: ",i+1,j+1);
  	scanf("%d",&a[i][j]);
  	}
  }
printf("\n");
int minr=0;
int maxr=m-1;
int minc=0;
int maxc=n-1;
int tne=m*n;
int count=0;

while(tne>count)
{ //print the minimum row
   for(int j=minc;j<=maxc && count<tne;j++)
	{
		printf("%d ",a[minr][j]);
		count++;
	}
   minr++;
   
   //print the maximum column
   for(int i=minr;i<=maxr && count<tne;i++)
	{
		printf("%d ",a[i][maxc]);
		count++;
	}
   maxc--;
   
   //print the maximum row
   for(int j=maxc;j>=minc && count<tne;j--)
	{
		printf("%d ",a[maxr][j]);
		count++;
	}
   maxr--;
   
   //print the minimum column
   for(int i=maxr;i>=minr && count<tne;i--)
	{
		printf("%d ",a[i][minc]);
		count++;
	}
   minc++;
  
   } 

  return 0;
}