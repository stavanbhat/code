#include<stdio.h>
#include<conio.h>
int main ()
{
 int net_sales ,gross_sales, discount_of_gross_sales;
 clrscr();
 printf("Enter value of gross_sale");
 scanf("%d",&gross_sales);
 discount_of_gross_sales = (10*gross_sales)/100;
 printf("%d = (10*%d)/100",discount_of_gross_sales,gross_sales);
 net_sales = gross_sales - 10 % discount_of_gross_sales ;
 printf("%d = %d - 10%% %d",net_sales, gross_sales, discount_of_gross_sales);
 getch();
 return 0;
 }
    