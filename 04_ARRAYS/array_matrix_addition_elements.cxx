#include<stdio.h>//array_matrix_addition_elements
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
  	printf(" enter (%d,%d) element: ",i+1,j+1);
  	scanf("%d",&arr[i][j]);
  	}
  }
  
  
  int sum=0;
    for(int i=0;i<rows;i++)
  {
  	for(int j=0;j<columns;j++)
  	{
  		sum+=arr[i][j];
  	printf(" %d ",arr[i][j]);
  	}
  printf("\n");
  }
  printf("sum of elements of array:- %d",sum);
  return 0;
}