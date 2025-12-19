#include<stdio.h>//array_max_min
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
  	printf(" enter (%d,%d) index element: ",i,j);
  	scanf("%d",&arr[i][j]);
  	}
  }
  int max=arr[0][0];
  int a=0,b=0;
  int min= arr[0][0];
  int p=0,q=0;
  
  
    for(int i=0;i<rows;i++)
  {
  	for(int j=0;j<columns;j++)
  	{
  		if(max<arr[i][j]){max=arr[i][j];a=i,b=j;}
  			if(min>arr[i][j]){min=arr[i][j];p=i,q=j;}
  	
  	}
  
  }
  printf(" max element :- %d at (%d,%d) \n min element :- %d at (%d,%d) ",max,a,b,min,p,q);
  return 0;
}