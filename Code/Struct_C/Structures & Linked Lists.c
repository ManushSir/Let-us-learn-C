/*In this program we will write Structures & Linked Lists :*/
#include <stdio.h>
 typedef struct bride{
      
      char name[10];
      int age;
      float height;
      char education[100];
  } bride;
  
   typedef struct groom{
      
      char name[10];
      int age;
      float height;
      char education[100];
  } groom;
  
  typedef struct shaadi_dot_com{
      groom male[3];
      bride female [3];
  }shaadi_dot_com;
int main()
{
 bride Brenda = {"Jenny",22,13.8,"Doctor"};
 groom m = {"Manush",32,108.4,"Engineer"};
 shaadi_dot_com list;
 list.male[1] = m;
 
 printf("The name of bride is %s \n her age is :%d \n her height is : %0.1f \n her eductaion is : %s \n",Brenda.name,Brenda.age,Brenda.height,m.education);
 
 printf("The first candidate in groom side is : %s \n his age is :%d \n his height is :%0.1f\n his education is :%s",list.male[1].name,list.male[1].age,list.male[1].height,list.male[1].education);
}
