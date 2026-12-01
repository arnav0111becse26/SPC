#include<stdio.h>
int main(){
    int wallet_balance=0 , n , op , amount , code , qty , stk;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        printf("enter op");
        scanf("%d",&op);
        switch(op){
            case 1:
            scanf("%d",amount);
            if(amount==10 || amount==20 || amount==50 || amount==100 || amount==200 ){
                 wallet_balance+=amount;
                 printf("add money");
            }
            else{
                printf("invalid amount");
            }
            case 2:
            scanf("%d",&code);
            scanf("%d",&qty);
            if(code!=1 || code!=2 || code!=3){
                printf("invalid product");
            }
            else if( qty<0){
                printf("invalid quantity");
            }
            else if(qty>stk){
                printf("insufficient stock");
            }
            else if(amount>balance){
                printf("insufficinet balance");
            }
        }
    }
}