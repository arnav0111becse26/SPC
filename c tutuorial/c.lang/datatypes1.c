// #include<stdio.h>
// int main(){
//     int a=10;
//     int b=20;
//     int marks =a+b;
//     printf("the  result of adittion is %d" , marks);
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     int a,b;
//     printf("enter the first number :");
//     scanf("%d ", &a);

//     printf("enter the second number :");
//     scanf("%d" , &b);
//     int res =a+b;
//     printf("the result of sum of a and b is %d" ,res);
// }


// #include<stdio.h>
// int main(){
//     float a,b;
//     printf("enter the value of a and b :");
//     scanf("%f  %f" , &a , &b);
//     printf("the division of a and b is %.2f", a/b );
//     return 0;



#include<stdio.h>
void main(){
    int a =39;
    //right shift by 1
    int b= a>>1;
    printf("the value of b is %d" ,b);
}

#include<stdio.h>
void main(){
    int a=39;
    int b=a>>2;
    printf("the value of b is %d",b>>2);
}
