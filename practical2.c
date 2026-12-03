//Reverse a 4 digit number

#include <stdio.h>
/* Include other headers as needed */
int main()
{  int n , rev=0 , digit ;
 scanf("%d",&n);
 while(n>0){
     digit=n%10;
     rev = rev*10+digit;
     n = n/10;
 }
 printf("%d",rev);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
