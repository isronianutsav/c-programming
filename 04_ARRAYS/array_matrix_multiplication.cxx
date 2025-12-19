#include<stdio.h>//array_matrix_multiplication
int main(){
int rows1,columns1;
printf("enter numbar of rows of first matrix:");
scanf("%d",&rows1);
printf("enter numbar of columns of first matrix:");
scanf("%d",&columns1);
int arr1[rows1][columns1] ;
 for(int i=0;i<rows1;i++)
  {
  	for(int j=0;j<columns1;j++)
  	{
  	printf(" enter (%d,%d) element: ",i+1,j+1);
  	scanf("%d",&arr1[i][j]);
  	}
  }
  int rows2,columns2;
printf("enter numbar of rows of second matrix:");
scanf("%d",&rows2);
printf("enter numbar of columns of second matrix:");
scanf("%d",&columns2);
// Ensure the matrices are multiplcable or not
    if (columns1!= rows2) {
        printf("Error: multiplication is only valid if columns1=rows2.\n");
        return 1;
    }
int arr2[rows2][columns2] ;
 for(int i=0;i<rows2;i++)
  {
  	for(int j=0;j<columns2;j++)
  	{
  	printf(" enter (%d,%d) element: ",i+1,j+1);
  	scanf("%d",&arr2[i][j]);
  	}
  }

    
  int arr3[rows1][columns2];
  
  
   for(int i=0;i<rows1;i++)
  {
  	for(int j=0;j<columns2;j++)
  	{
  	  arr3[i][j]=0;
  	  for (int k=0;k<columns1;k++)
  	  {
  	  	arr3[i][j]+=arr1[i][k]*arr2[k][j];
  	  	
  	  	}
  	}
  
  }
    
   for(int i=0;i<rows1;i++)
  {
  	for(int j=0;j<columns2;j++)
  	{
  	  printf("%d ",arr3[i][j]);
  	  	
  	}
  printf("\n");
  }
  return 0;
}