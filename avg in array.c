#include<stdio.h>

int main ( )
{
     int book[]={10,20,30,40,50,60};
     int sum=0,i;
     float avg;
     for(i=0;i<6;i++)
     {
       sum=sum + book[i];
     }

     printf(" sum is : %d\n",sum);

    printf("the avg is: %.2f\n",(float)sum/6);


     return 0;


}

