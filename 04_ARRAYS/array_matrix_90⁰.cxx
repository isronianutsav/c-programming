#include<stdio.h>//array_matrix_90⁰
int main(){
int rows,columns;
printf("enter numbar of rows:");
scanf("%d",&rows);
printf("enter numbar of columns:");
scanf("%d",&columns);
// Ensure the matrix is square
    if (rows != columns) {
        printf("Error: Transposition is only valid for square matrices.\n");
        return 1;
    }
    //input
int arr[rows][columns] ;
 for(int i=0;i<rows;i++)
  {
  	for(int j=0;j<columns;j++)
  	{
  	printf(" enter (%d,%d) element: ",i+1,j+1);
  	scanf("%d",&arr[i][j]);
  	}
  }
  //transpose
  int temp;
  for(int i=0;i<rows;i++)
  {
  	for(int j=i;j<columns;j++)
  	{
  	temp=arr[i][j];
  	arr[i][j]=arr[j][i];
  	arr[j][i]=temp;
  	}
  }
  //reverse90⁰
  for(int i=0;i<rows;i++)
  {
  	for(int j=0;j<columns/2;j++)
  	{
  			temp=arr[i][j];
  	arr[i][j]=arr[i][columns-1-j];
  	arr[i][columns-1-j]=temp;
  
  	}
  }
  //output
   for(int i=0;i<rows;i++)
  {
  	for(int j=0;j<columns;j++)
  	{
  	printf(" %d ",arr[i][j]);
  	}
  printf("\n");
  }
  return 0;
}