#include<stdio.h>//arrays_qsn1
int main(){

int n;

  printf(" enter no.of students:-");
  scanf("%d",&n);
    int a[n];
  for (int i=0;i<=n-1;i++)
   { printf("\nenter student no.%d's marks' :-",i+1);
     scanf("%d",&a[i]);
   }
   for (int j=0;j<=n-1;j++){
   	if (a[j]<35){
  printf("\nroll no. %d [student no.%d with %d marks]\n",j,j+1,a[j]);}}
	return 0;
	
}