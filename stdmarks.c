#include<stdio.h>
int main()
{
    int total,sub1,sub2,sub3,sub4,sub5;
    float per;
    printf("enter your markes to calculate the grades \n");
    printf("enter your first subject markes :\n");
    scanf("%d",&sub1);
     printf("enter your second subject markes :\n");
    scanf("%d",&sub2);
     printf("enter your third subject markes :\n");
    scanf("%d",&sub3);
     printf("enter your fourth subject markes :\n");
    scanf("%d",&sub4);
     printf("enter your fifth subject markes :\n");
    scanf("%d",&sub5);
     
    total=sub1+sub2+sub3+sub4+sub5;
    per=total/5.0;//we can use 5.0 to calculate the percentage instant of per/500*100
    printf("your total markes are %d\n",total);
    printf("you got %f percentage\n",per);
     if(per==100&&per>80)
     {
        printf("you got A grade. ");
     }
     else if(per<=80&&per>60)
     {
        printf("you got B grade");
     }
     else if(per<=60&&per>40)
     {
        printf("you got C grade");
     }
     else if(per<=40&&per>20)
     {
        printf("you got D grade");
     }
     else
     {
        printf("you are rusticate , you are fail.");
     }
     /*if(per >= 80)
         printf("A grade");
      else if(per >= 60)
         printf("B grade");
      else if(per >= 40)
         printf("C grade");
      else
         printf("Fail");*/
   return 0;
}