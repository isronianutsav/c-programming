
#include <stdio.h>//two_strings_comparision
#include<string.h>
typedef struct student{
    int roll;
   char name[50];
    char department[50];
   char course[50];
   int yearofjoining;
    
}student;
void check(student x,student y){
  
  if (strcmp(x.department, y.department) == 0)  // Correct string comparison
    printf("yes both have same department that is %s",x.department);
    else 
    printf("no different hai %s and %s",x.department,y.department);
    return ;
}
int main() {
    student utsav,riya;
    utsav.roll=56;
    riya.roll=67;
      printf("enter department of first student:-");
  //  scanf(" %[^\n]s",utsav.department);
  gets(utsav.department);
    printf("enter department of second student:-");
    
    gets(riya.department);
 //   scanf(" %[^\n]s",riya.department);
    check(utsav,riya);
    
    
    
    
    

    return 0;
}