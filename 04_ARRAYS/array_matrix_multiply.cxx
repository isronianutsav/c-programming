#include<stdio.h>//array_matrix_multiply
int main(){
int m1,n1,m2,n2;
printf("enter number of rows of first matrix:");
scanf("%d",&m1);
printf("enter number of columns of first matrix:");
scanf("%d",&n1);


int arr1[m1][n1];
 for(int i=0;i<m1;i++)
  {
  	for(int j=0;j<n1;j++)
  	{
  	printf(" enter (%d,%d) element: ",i+1,j+1);
  	scanf("%d",&arr1[i][j]);
  	}
  }
 printf("enter number of rows of second matrix:");
scanf("%d",&m2);
printf("enter number of columns of second matrix:");
scanf("%d",&n2);
 if (n1 != m2) {
        printf("Error: Matrix multiplication is not possible (columns of first matrix != rows of second matrix).\n");
        return 1;
    }
int arr2[m2][n2];
 for(int i=0;i<m2;i++)
  {
  	for(int j=0;j<n2;j++)
  	{
  	printf(" enter (%d,%d) element: ",i+1,j+1);
  	scanf("%d",&arr2[i][j]);
  	}
  }

 int arr3[m1][n2];
 for(int i=0;i<m1;i++)
  {
  	for(int j=0;j<n2;j++)
  	{
         arr3[i][j] = 0;  // Initialize sum
            for (int k = 0; k < n1; k++) {
                arr3[i][j] += arr1[i][k] * arr2[k][j];
            }
  	}
  }
  for(int i=0;i<m1;i++)
  {
  	for(int j=0;j<n2;j++)
  	{
  	printf(" %d ",arr3[i][j]);
  	}
  printf("\n");
  }
  return 0;
}