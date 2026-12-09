#include<stdio.h>
int main()
{
    float shopping_amount,discount;
    scanf("%f",&shopping_amount);
     if(shopping_amount>=10000)
     {
        discount=shopping_amount*0.20;
        printf("discount=20%%\n");
        }
            else if(shopping_amount>5000 && shopping_amount<10000)
        {
            discount=shopping_amount*0.10;
            printf("discount=10%%\n");
            }
        else if(shopping_amount>=1000 && shopping_amount<5000)
        {
            discount=shopping_amount*0.05;
            printf("discount=5%%\n");
        }
        else
         {
            discount=shopping_amount*0;
            printf("discount=0%%\n");
         }
         float final_amount=shopping_amount-discount;
         printf("discount:%.2f\n",discount);
         printf("final amount:%.2f\n",final_amount);

}