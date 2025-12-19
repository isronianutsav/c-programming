#include<stdio.h>//array_waveprint-1
int main(){
int rows,columns;
printf("enter numbar of rows:");
scanf("%d",&rows);
printf("enter numbar of columns:");
scanf("%d",&columns);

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
  int temp;
  // reverse odd one rows
  for(int i=0;i<rows;i++)
  { if(i%2!=0){
  	for(int j=0;j<columns/2;j++)
  	{
  			temp=arr[i][j];
  	arr[i][j]=arr[i][columns-1-j];
  	arr[i][columns-1-j]=temp;
  	}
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