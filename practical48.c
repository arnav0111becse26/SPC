//Electricity Bill Using Slab Rates bookmark_border
#include <stdio.h>
/* Include other headers as needed */
int main()
{ int units , price;
 scanf("%d",&units);
 if(units<=100){
     price=units*5;
 }
     else if(units<=200){
         price=100*5+((units-100)*7);
     }
     else if(units<=300){
         price=100*5+100*7+((units-200)*10);
     }
     else{
         price=100*5+100*7+100*10+((units-300)*12);
     }
 int total_bill=price+50;
 printf("Energy Charge = Rs %d\n",price);
 printf("Total Bill = Rs %d\n",total_bill);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
