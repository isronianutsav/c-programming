#include<stdio.h>//array_max1_row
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
  	printf(" enter (%d,%d)index element out of 0/1: ",i,j);
  	scanf("%d",&arr[i][j]);
  	while (arr[i][j] != 0 && arr[i][j] != 1) {
                printf("Invalid input! Please enter 0 or 1: ");
                scanf("%d", &arr[i][j]);
            }
  	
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
  
  
  int count=0;
  int r=-1;
    for(int i=0;i<rows;i++)
  { 

int sum=0;

  	for(int j=0;j<columns;j++)
  	{
  		if(arr[i][j]==1){sum++;}
  	     
  	}
  if (count<sum){count=sum;r=i;}
 
  }
  if (r== -1) {
        printf("\nNo 1s found in the matrix.\n");}
   else {
  printf("max 1 containing row no. is %d having times of repition:- %d",r+1,count);}
  return 0;
}