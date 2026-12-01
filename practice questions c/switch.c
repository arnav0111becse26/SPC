//q-1
// #include<stdio.h>
// int main(){
//     int n , choice , fact=1 , rev=0 , digit;
//     scanf("%d",&choice);

//     switch(choice){
//         case 1: 
//         scanf("%d",&n);
//         if(n%2==0){
//             printf("Even");
//         }
//         else{
//             printf("odd");
//         }
//         break;

//         case 2:
//         scanf("%d",&n);
//         for(int i=1;i<=n;i++){
//             fact=fact*i;
//              printf("%d\n",fact);
//         }
//         case 3:
//         scanf("%d",&n);
//         while(n>0){
//             digit=n%10;
//             rev=rev*10+digit;
//             n=n/10;
//         }
//         printf("%d\n",rev);

//         case 4:
//         int original=n;
//         scanf("%d",&n);
//         while(n>0){
//             digit=n%10;
//             rev=rev*10+digit;
//             n=n/10;
            
//         }
//         if(original==rev){
//             printf("Pallidrome\n");
//         }
//         else{
//             printf("Not a pallidrome\n");
//         }
//         break;

//         default:
//           printf("invalid option");

//     }

// }

// #include<stdio.h>
// int main(){
//     int choice;
//     float n ,result ,f;
    
//     printf("Unit Conventor");
//     printf("1.Km to miles\n");
//     printf("2.Kg to pounds\n");
//     printf("3.celsius to fahrenit\n");
//     scanf("%d",&choice);
//     scanf("%f",&n);

//     switch(choice){
//         case 1:
//         result=n*0.6213171;
//         printf("%.2fkm = %.2fmiles\n",result,n);
//         break;

//         case 2:
//         result=n*2.20462;
//          printf("%.2fkg = %.2fpounds\n",result,n);
//         break;

//         case 3:
//         f=(n*9.0/5.0)+32;
//         printf("Fahrehnit : %.2f\n",f);
//         break;

//         default:
//         printf("Inavlid choice\n");
    
        

//     }
//     return 0;


// }
// #include<stdio.h>
// int main(){
//     int choice;
//     float balance=10000.0 , amount;
//     do{
//     printf("1.Check balance\n");
//     printf("2.Deposit\n");
//     printf("3.withdraw\n");
//     scanf("%d",&choice);
    
//     switch(choice){
//         case 1:
//         printf("Balance : %.f",balance);
//         break;
//         case 2:
//         scanf("%f",&amount);
//         if(amount<0){
//             printf("Invalid amount\n");
//         }
//         else{
//             balance=balance +amount;
//             printf("Deposit : %.2f\n",balance);
//         }
//         break;
//         case 3:
//         scanf("%f",&amount);
//         if(amount<0){
//             printf("Invalid amount");
//         }
//         else if(amount>balance){
//             printf("Insufficient balance\n");
//         }
//         else{
//             balance=balance=amount;
//             printf("withdraw : %.2f",balance);
            
//         }
//         break;
//         case 4:
//         printf("Bye\n");

//         default:
//         printf("Invalid choice");

//     }

    
//     }while(choice!=4);
//     return 0;

    
// }
// #include<stdio.h>
// int main(){
//     int choice , qty,price,total_bill;
//     scanf("%d %d",&choice,&qty);

//     switch(choice){
//         case 1:
//         price=250;
//         break; 
//         case 2:
//         price=150;
//         break;
//         case 3:
//         price=200;
//         break;
//         case 4:
//         price=120;
//         break;
//         default:
//         printf("Invalid output");

          

//     }
//     total_bill=qty*price;
//         printf("%d",total_bill);  
//     return 0;
// }
#include<stdio.h>
int  main(){
    int choice , qty,price,total_bill;
    scanf("%d %d",&choice,&qty);

    switch(choice){
        case 1:
           price=1000;
           break;
        case 2:
        price =2500;
        break;
        case 3:
        price =5000;
        break;
        case 4:
        price =8000;
        break;
        default:
        printf("Invalid choice");


    }
    total_bill=qty*price;
    printf("%d",total_bill);
    return 0;
}