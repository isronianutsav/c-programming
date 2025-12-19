#include<stdio.h>//array_waveprint-2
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
  

    
    for(int j=0;j<columns;j++)
{
         if (j%2==0)
          {
            
                 for(int i=rows-1;i>=0;i--)
                     {   
  	                   printf("%d ",arr[i][j]);
  	                
                 	}
  	          
             }
     
     
    else
          {
           
                for(int  i=0;i<=rows-1;i++)
                    {   
  	
  	                   printf("%d ",arr[i][j]);
                 	}
             	
             }
        printf("\n");
  }
   
    
    
  return 0;
}