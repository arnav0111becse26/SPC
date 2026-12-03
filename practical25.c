//Compare reverse and original number
#include <stdio.h>
/* Include other headers as needed */
int main()
{ long long n;
 scanf("%d",&n);
 for(int i=1;i<=n;i++){
     long long a , rev=0;
     scanf("%lld",&a);
     long long original=a;
     while(a>0){
         int digit=a%10;
         rev=rev*10+digit;
         a=a/10;
     }
     if(original==rev){
         printf("Equal\n");
     }
     else{
         printf("Not Equal\n");
     }
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
