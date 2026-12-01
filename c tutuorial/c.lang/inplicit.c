#include<stdio.h>
#include<limits.h>

void main(){
char b= 66;
signed char d=100;
unsigned char e= 250;
short int a=9999999;
int c =(int)10.5;// its is implicit where we can store float value in integer
printf("the value of var a is %hd\n",a);
printf("the value of var b is %c\n" ,b);
printf(" the value of var c is %d\n" ,c);
printf(" the value of var d is %d\n" ,d);
printf(" the value of var e is %d\n" ,e);
}
//signed char - +
//unsignedh char +
//the signed short int - %hd shrt_max_min
// unasignedh short int -%hu ushrt_max_min
// long signed int - %LD LONG_MIN_MAX
// SHORT SIGNED INT -%LU ULONG_MAX