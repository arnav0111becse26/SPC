#include<stdio.h>
    int main(){
    int num;
    printf("enter the number");
    scanf("%d",&num);

    printf("the square of number is %d\n",num*num);
    printf("the cube of number is %d\n",num*num*num);
    return 0;
}


#include<stdio.h>
  int a;
int square(int a){
    return a*a;

}    
int cube(){
    return a*a*a;
}
void main(){
    int n;
    scanf("%d",&n);
    int res1 = square(n);
    int res2 = cube(n);
    printf("%d %d", res1 , res2);

}
#include<stdio.h>
#include<math.h>
#include "functions.h"

#define PI 3.14
#define max 100
#define sub(int a , int b) ((a)-(b));

void main(){
    int r , h;
    scanf("%d %d",&r,&h);
    printf("the res of sum is %d\n",sum(r,h));
    printf("the res of subtract is %d\n",sub(r,h));
    float vol =PI*r*r*h;
    printf("the vol is %f\n",vol);
    int res1= pow(2,3);
    printf("the power of number is %d\n",res1);
    //ceil(4.8),floor(4.7)
}
    
#include<stdio.h>
int add(intx,inty){
    return x+y;
}
int main(){
int a , b;
printf("enter the number");

scanf("%d %d",&a,&b);
printf("the sum of two number is %d",add(a,b));

}
