#include<stdio.h> /// while loop 
int main(){
    int i = 0;
    while(i<4){
        printf("happy birthday!\n");
        i = i + 1;
    }
    return 0;
}

// write a program of next 10 to 20 natural numbers
// #include <stdio.h>
// int main(){
//     int n = 10;
//     while(n<20){
//         printf("the ten natural no is is %d\n" ,n);
//          n++;
//     }
//     return 0;
// }

//imcrements and decrement
#include<stdio.h>
int main(){
    int i = 5;
    printf("the value of i is %d" , i);

     i = i+5;
    printf("the value of i is %d" , ++i);
    printf("the value of i is %d" , i++);
    
}


// do while loop

#include<stdio.h>
int main(){
    int i = 0;
    do{
        printf("the value of i is %d\n" , i);
        i++;
    }while(i<4);


    return 0;


    //write a program to print first n natural numbers using do while loop 

    #include<stdio.h>
    int main(){
    int n ,  i = 1;
    scanf("%d" , &n);
    do{
        printf("%d\n" , i);
        i++;
    }while(i<=n);

    return 0;
    
}

// for loop 
// write a program to print first n natural numbers with the help of for loop

#include<stdio.h>
int main(){
    int n = 6;
    for(int i=1;i<=n;i++){
        printf("%d",i);
       }
       
       return 0;
    }
 // decrement value in for loop 
    #include<stdio.h>
int main(){
    for(int i=10;i;i--){
        printf("%d",i);
       }
       
       return 0;
    }
    // use of break statment in for loop
    include<stdio.h>
    int main(){
    for(int i = 0; i<15; i++){
        if(i==10){
           // break;( exit the loop)
           //continue(exit the itteration now)
        }
        printf("i is %d\n" , i);
    }
    return 0 ;
}
 //print no 0 to n and n is guven by user withi while loop
 #include<stdio.h>
 int main(){
    int n;
    scanf("%d",&n);
    int i=0;
    while(i<=n){
        printf("%d",i);
        i++;
    }
    return 0;

 }   

//keep taking a input from the user until users enters a odd number
#include<stdio.h>
int main(){
    int n;
    do{
         scanf("%d",&n);
         printf("%d",n);

         if(n%2 !=0){
            break;
         }

    }
    while(1);
    printf("thank you");
    return 0;
}
//print factorial of number n ;
#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int fact=1;
    for(int i=1;i<=n;i++){
        fact = fact*i;
    }
    printf("final factorial is %d",fact);
    return 0;
}
// print reverse of the table of number enter by user of n
#include<stdio.h>
int main(){
    int n ;
    printf("enter the number");
    scanf("%d",&n);
    
    for(int i=10;i>=1;--i){
        printf("%d\n",n*i);
    }
    return 0;
    
}   
//nested loop with 5stars each in 4 rows
 #include <stdio.h>

int main()
{ int n;
  scanf("%d",&n);
  for(int i=1;i<=4;i++){
     for(int j=1;j<=5;j++){
      printf("*");
     }
     printf("\n");
  } 
  return 0;
  
}    
//check the number is prime or not 
#include<stdio.h>
int main(){
    int counter=0 , n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        if(n%i==0){
            counter++;
        }
    }
     if(count==2){
        printf("prime number\n");
     }
     else{
        printf("not prime number\n");
     }
     return 0;
}
//check the range of the prime number
#include <stdio.h>

int main(){
     int   start , end;
     scanf("%d %d",&start,&end);
     for(int n=start;n<=end;n++){
         int count=0;
     
        for(int i=1;i<=n;i++) {
            if(n%i==0){
            count++;
            }
        }  
            if(count==2){
            printf("%d is prime\n",n);
            }
     }
             printf("\n");
             return 0;
         
}
//check the number of digit of the number enter by the user
#include<stdio.h>
int main(){
    int n  , count=0;
    scanf("%d",&n);
     while(n!=0){
         n =n/10;
         count++;
     }
     printf("%d",count);
     return 0;
}     
   