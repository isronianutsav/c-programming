#include<stdio.h>//array_matrix_addition_elements_specific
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
  printf("original matrix: \n");
   for(int i=0;i<rows;i++)
  {
  	for(int j=0;j<columns;j++)
  	{
  		
  	printf("%d ",arr[i][j]);
  	}
  printf("\n");
  }
  int l1,r1,l2,r2;
printf("enter starting coordinates:- ");
scanf("%d %d",&l1,&r1);
printf("enter ending coordinates:- ");
scanf("%d %d",&l2,&r2);

  printf("\nrequired matrix: \n");
  int sum=0;
    for(int i=l1;i<l2+1;i++)
  {
  	for(int j=r1;j<r2+1;j++)
  	{
  		sum+=arr[i][j];
  	printf("%d ",arr[i][j]);
  	}
  printf("\n");
  }
  printf("sum of elements of required rectangle:- %d",sum);
  return 0;
}