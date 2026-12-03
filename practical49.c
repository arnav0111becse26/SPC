//ATM PIN Verification Using do-while
#include <stdio.h>
/* Include other headers as needed */
int main()
{ int a , b ,c=0;
 scanf("%d",&a);
 do{
     scanf("%d",&b);
     c++;
     if(a==b){
         printf("Access Granted in %d attempt(s)",c);
         return 0;
     }
 } while(c<3);
     printf("Card Blocked\n");
      return 0;  
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
