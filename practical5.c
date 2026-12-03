//Sum of the first and the last digit of a 4 digit number
#include <stdio.h>
/* Include other headers as needed */
int main()
{ int n , first_digit , last_digit , sum;
 scanf("%d",&n);
 first_digit=n/1000;
 last_digit=(n%1000)%10;
 sum=first_digit+last_digit;
 printf("%d",sum);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
