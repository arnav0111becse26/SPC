//Print a Plus-Shaped Star Pattern
#include <stdio.h>
/* Include other headers as needed */
int main()
{ int n;
 scanf("%d",&n);
 int median=(n+1)/2;
 for(int i=1;i<=n;i++){
     for(int j=1;j<=n;j++){
         if(i==median || j==median){
             printf("*");
         }else{
             printf(" ");
         }
         if(i!=median && j==median)break;
     }
     printf("\n");
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
