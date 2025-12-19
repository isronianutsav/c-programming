#include<stdio.h>//array_maxsum_row
int main(){
int rows,columns;
printf("enter numbar of rows:");
scanf("%d",&rows);
printf("enter numbar of columns:");
scanf("%d",&columns);
    
int arr[rows][columns] ;
 for(int i=0;i<rows;i++)
  {
  	for(int j=0;j<columns;j++)
  	{
  	printf(" enter (%d,%d)index element: ",i,j);
  	scanf("%d",&arr[i][j]);
  	}
  }
   for(int i=0;i<rows;i++)
  {
  	for(int j=0;j<columns;j++)
  	{
     
  	printf("%d ",arr[i][j]);
  	}
  	printf("\n");
  }
  
  
  int summax=0;
  int r=0;
    for(int i=0;i<rows;i++)
  { 

int sum=0;

  	for(int j=0;j<columns;j++)
  	{
  		sum+=arr[i][j];
  	     
  	}
  if (summax<sum){summax=sum;r=i;}
 
  }
  printf("max sum row no. is %d having sum:- %d",r+1,summax);
  return 0;
}