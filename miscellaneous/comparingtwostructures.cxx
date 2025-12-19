#include<stdio.h>//comparingtwostructures
#include<stdbool.h>
int main(){
  typedef struct date{
  	int day;
  	int month;
  	int year;
  }date;
  date first,second;
  first.day=5;
  first.month=7;
  first.year=2024;
  second.day=5;
  second.month=7;
  second.year=2024;
  if(first.day==second.day && first.month==second.month &&first.year==second.year){printf("both dates are equal to %d/%d/%d",first.day,second.month,first.year);}
  else
  {printf("both are different and unequal");}
  
  
  
  
  
  
  
  
  
  
  
  
  
  
  return 0;}