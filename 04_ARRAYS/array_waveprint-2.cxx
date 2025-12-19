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

  //output
   for(int i=0;i<rows;i++)
  { if(i%2==0){
  	for(int j=0;j<columns;j++)
  	{
  	printf(" %d ",arr[i][j]);
  	}}
  	else{
  			for(int j=columns-1;j>=0;j--)//in reverse way loop
  	{
  	printf(" %d ",arr[i][j]);
  	}
  		
  		}
  printf("\n");
  }
  return 0;
}