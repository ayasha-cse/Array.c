#include<stdio.h>

int main ( )
{
     float avg;
     int sum=0, i,book[4];
     printf(" enter the books num: ");
    scanf("%d %d %d %d",&book[0],&book[1],&book[2],&book[3]);

     for(i=0;i<4;i++)
     {
       sum=sum + book[i];
     }

     printf(" sum is : %d\n",sum);

    printf("the avg is: %.2f\n",(float)sum/4);


     return 0;


}

