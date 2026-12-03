//Profit and Loss
#include <stdio.h>
/* Include other headers as needed */
int main()
{ int cost_price , selling_price;
 scanf("%d",&cost_price);
 scanf("%d",&selling_price);
 int profit_amount=selling_price-cost_price;
 int loss_amount=cost_price-selling_price;
 if(selling_price>cost_price){
     printf("Profit\n");
     printf("%d",profit_amount);
    }
 else if(cost_price>selling_price){
     printf("Loss\n");
     printf("%d",loss_amount);
 }
 else{
     printf("No Profit No Loss");
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
