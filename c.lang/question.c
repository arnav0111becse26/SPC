// #include<stdio.h>
// int main(){
//     int n , flag=0;
//     printf("enter the number");
//     scanf("%d",&n);
//     //logic
//     //number divisibility check from 2 to (n-1)
//     //at any place its gets divisible by any other number we will stop the result
//     //print result
//     for(int i=2;i<=n-1;i++){
//         if(n%i==0){
//             printf("not prime");
//             flag=1;
//             break;
//         }
        
//     }
//      if(flag==0){
//         printf("number is prime");
//      }
//      else{
//         printf("number is not prime");
//      }

    
 //or we can do with these method

#include<stdio.h>
int main(){
    int n ;
    printf("enter the number");
    scanf("%d",&n);
    //logic
    //number divisibility check from 2 to (n-1)
    //at any place its gets divisible by any other number we will stop the result
    //print result
    for(int i=2;i<=n-1;i++){
        if(n%i==0){
            printf("not prime");
            return 0;
        }
        printf("number is prime");
    }


}    

//check the number is pallidorme or not
// eye - reverse - eye 
// 111 , 121 , 1231 , 1234321


//take a input 
//logic - each digit , operation digit , and reduce a digit from a number
// check number == reverse if truw pallidorme else not a pallidrome


//sample input 121
//sample output pallidrome 

//3 2 1
//1 2 3
//while(n>0)
//digit =n%10//3
//rev =rev*10+digit //123
//n=n/10
  

#include<stdio.h>
int main(){
    long long int n; 
    long int reverse=0;
    printf("enter the number");
    scanf("%lld",&n);
    
    long long  int original=n;
    while(n>0){
        int digit =n%10;
        reverse = reverse*10 + digit;
        n=n/10;
    }
   if(reverse==original){
    printf("Palidrome");
   }
   else{
    printf("not a palidrome");
   }
}   

// check wether each number is prime upto 1 to n natural number
#include<stdio.h>
int main(){
    int n , counter=0;
    printf("enter the number");
    scanf("%d",&n);
    //n=50
    for(int i=2;i<=50;i++){
        int flag=0;
        for(int j=2;j<=i-1;j++){
        if(i%j==0){
            flag=1;
            break;
        }

    }
        if(flag==0){
         count++;
    }
    else{
        count_nonp++;
    }
         2
    
}


// to print number is postive and negative

#include <stdio.h>
int main()
{
    int n ;
    printf("enter the number");
    scanf("%d",&n);


    if(n>0){
        printf("it is positive number");
    }
    else if(n==o){
        printf("the number is zero");
    }
    else{
        printf("it is neagtive number");
    }
    return 0;
}    

///>90 - Grade a+ , 80-90 gradea , 70-80 grade b_ , 60-70 grade b , 50-60 grade c , 40-50 -grade d <40-fail
#include<stdio.h>
int main(){
    int marks;
    printf("enter the marks");
    scanf("%d",&marks);
    
    if(marks>90){
        printf("GRADE A+");
    }
    else if(marks>80 && marks<=90){
        printf("GRADE A");
    }
    else if(marks>70 && marks<=80){
        printf("GRADE B+");
    }
    else if(marks>60 && marks<=70){
        printf("GRADE B");
    }
    else if(marks>50 &&marks<=60){
        printf("GRADE C");
    }
    else if(marks>40 && marks<=50){
        printf("GRADE D");
    }
    else{
        printf("fail");
    }
}
//check the reverse number with negative integer
#include<stdio.h>
int main(){
    int rev=0 , n , digit;
    int isnegative=0;
    if(n<0){
        isnegative=1;
        n=-n; // make the input number from the user positive which was taken as negative
    }
    while(n>0){
        digit=n%10;
        rev=rev*10+digit;
        n=n/10;
    }
    if(isnegative){
        rev=-rev;// make the number negative again
    }
    printf("%d",rev);
    return 0;
}

   


        
    
     
