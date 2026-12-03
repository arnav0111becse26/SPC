//Create Simple calculator of four operations using switch case
#include <stdio.h>
int main()
{ float a ,b;
 char op;
 scanf("%f %c %f",&a,&op,&b);
 switch(op){
     case '+':
         printf("%.2f\n",a+b);
         break;
     case '-':
         printf("%.2f\n",a-b);
         break;
     case '*':
         printf("%.2f\n",a*b);
         break;
     case '/':
         printf("%.2f\n",a/b);
         break;
     default:
         printf("invalid output");
 }
    return 0;
}
