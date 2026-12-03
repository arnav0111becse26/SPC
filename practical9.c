//Reverse and Original number are equal or not?
#include <stdio.h>
/* Include other headers as needed */
int main()
{ int n , digit , rev=0;
 scanf("%d",&n);
 int original=n;
 while(n>0){
     digit=n%10;
     rev=rev*10+digit;
     n=n/10;
 }
    if(original==rev){
        printf("Equal");
    }
    else{
        printf("Not Equal");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
