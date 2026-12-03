//Concentric Number Square Pattern 
#include <stdio.h>
/* Include other headers as needed */
int main()
{ int n , min=0;
 scanf("%d",&n);
 for(int i=1;i<=2*n-1;i++){
     for(int j=1;j<=2*n-1;j++){
         int a=i;
         if(i>n) a=2*n-i;
         int b=j;
         if(b>n) b=2*n-j;
         if(a<b) min=a;
         else min =b;
         if(j>1)printf(" ");
         printf("%d",n-min+1);
     }
     printf("\n");
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
