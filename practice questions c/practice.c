// #include<stdio.h>
// int main(){
//     int r , area ;
//     scanf("%d",&r);
//     area=3.14*r*r;
//     printf("area of circle is %d",area);
//     return 0;
// }

// #include<stdio.h>
// int main(){
//      int total_number_of_seconds;
//      int hours , minutes , seconds;
//     scanf("%d",&total_number_of_seconds);
//     hours = total_number_of_seconds/3600;
//     minutes =(total_number_of_seconds/60)%60;
//     seconds =total_number_of_seconds%60;
//     printf("%d",hours);
//     printf("%d",minutes);
//     printf("%d",seconds);
//     return 0;

// }


// #include<stdio.h>
// int main(){
//     int total_number_of_minutes;
//     int days,hours,minutes;
//     scanf("%d",&total_number_of_minutes);

//     days=total_number_of_minutes/1440;
//     hours=total_number_of_minutes/1440;
//     minutes=total_number_of_minutes%60;

//     printf("%d",days);
//     printf("%d",hours);
//     printf("%d",minutes);
//     return 0;
// }




// #include<stdio.h>
// int main(){
//     int total_no_of_days;
//     int months , weeks , days;
//     scanf("%d",&total_no_of_days);
//     months=total_no_of_days/30;
//     weeks=total_no_of_days/100;
//     days=total_no_of_days/30;

//     printf("%d",months);
//     printf("%d",weeks);
//     printf("%d",days);
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     int n=153 , original_number , sum=0 , digit;
    
//     while(n>0){
//         digit = n%10;
//         sum =sum+digit*digit*digit;
//         n = n/10;
//     }
//     if(original_number=sum){
//         printf("it is armstrong number");    
//     }
//     else{
//         printf("it is not armstrong number");
//     }
//     return 0;
    
// }
#include<stdio.h>
int main(){
    int year;
    printf("enter the year");
    scanf("%d",&year);
    
    if((year %4==0 && year %100!=0) || year %400==0){
        printf("it is leap year");
    }
    else{
        printf("it is not a leap year");
    }
    return 0;
}

#include<stdio.h>
int main(){
    char ch='a';
    printf("the  character is %c\n");
    printf("the value of character is %d\n",ch);
    if(ch>=97 && ch<=122){
        printf("the character is lower case");
    }
    else{
        printf("the character is upper case");
    }
    return 0;
}
//take input from user and give its ascii value
#include<stdio.h>
int main(){
    int ascii;
    scanf("%d",&ascii);
    printf("%c",ascii);
    
   
    return 0;
}
//lower case to upper case
#include<stdio.h>
int main(){
    char ch;
    scanf("%c",&ch);
    ch=ch-32;
    printf("%c",ch);
    return 0;
    
}
//add ascii value
#include<stdio.h>
int main(){
    char c1 , c2;
    scanf("%c %c",&c1,&c2);
    printf("%d",c1+c2);
    return 0;
}
// lower to uppercase and upper to lower case in if else
#include <stdio.h>

int main()
{  
    char ch;
   scanf("%c",&ch);
   
   if(ch>='a' && ch<='z'){
       ch=ch-32;
       printf("%c",ch);
   }
   else if(ch>='A' && ch<='Z') {
       ch=ch+32;
       printf("%c",ch);
   }
   return 0;

  
}