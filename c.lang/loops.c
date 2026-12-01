// #include<stdio.h> // to check the n natural number
// int main(){
//     int num , sum ;
//     printf("enter the number");
//     scanf("%d",&num);

//     for(int i=1;i<=num;i++){
//         sum+=i;//sum=sum+i
//     }
//     printf("the sum is %d of natural number is %d",num,sum);
// }

//to check the factorial of number
#include<stdio.h>
void main(){
    int num , prod=1;
    printf("enter the number");
    scanf("%d",&num);

    for(int i=1;i<=num;i++){
        prod*=i;//prod=prod*i
    }
    printf("the factorial of %d of number is %d",num,prod);
}

#include<stdio.h>
int main(){
    int i=1;
    while(i<10){
        printf("%d",i)
        i=i+2;
        if(i==5){
            continue;;
        }
        printf("%d",i);
    }
}

// #include<stdioh>
// int main(){//for loop
//     int n;
//     printf("enter number");
//     scanf("%d"&n);
//     for(int i=1;i<=n;i++){
//         printf("%d",i);
//     }
//     return 0 ;
// }


//while loop
// #include<stdio.h>
// int main(){
//     int n;
//     scanf("%d",&n);
//     int i=1;
//     while(i<=n){
//         printf("%d",i);
//         i++;
//     }
// }

//Do while loop
// #include<stdio.h>
// int main(){
//     int n;
//     scanf("%d",&n);
//     do{
//         printf("%d",n);
//         n--;
//     }while(n>=6);
// }
