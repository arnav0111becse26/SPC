//Print an X-Shaped Star Pattern
#include<stdio.h>
int main(){
    int n,i,j;
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        int last = (i>n+1-i) ? i : (n+1-i);
        for(j=1;j<=last;j++){
            if(i==j||i+j==n+1){
                printf("*");
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}
