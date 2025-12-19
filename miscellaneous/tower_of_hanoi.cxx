#include<stdio.h>//tower_of_hanoi
void tower(int n,char s,char h,char d)
{  if(n==0) return ;
  tower(n-1,s,d,h);
  printf(" %c --> %c \n",s,d);
  tower(n-1,h,s,d);
  return;
}
int pow(int a,int b)
 {
    if(b==0) return 1;
    int x= pow(a,b/2);
    if (b%2==0)
    return x*x;
    else 
    return x*x*a;
 }
int main(){
int n;
printf("enter no.of disks:-");
scanf("%d",&n);
printf("\ntotal.no.of.minimum.steps=%d\n \n follow following steps:-\n",pow(2,n)-1);
tower(n,'A','B','C');
return 0;}
