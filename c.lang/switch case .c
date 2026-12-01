#include<stdio.h>
int main(){
    for(int i =1;++i<=10;i++){
        if(i==3){
            continue;
        }
        printf("the value of i is %d\n",i);
    }
    return 0;
}

#include<stdio.h>
int main(){
    int n;
    scanf("%d",n);
}

//switch case 
//switch(choice){
case 1:
add(10,30)
case 2:
sub(30,10)
case 3:
div(10/2)
case 4:
mul(10,4)
case 5:
mod(10,6)

//to make cal - add , sub , mul , div , modulus'
//functions
//main - declare and define 2 variables -- input to be taken on run time -call all the functions 
//and display result 
//functions - add(logic*/*display)(printf/return),sub , mul , div

#include<stdio.h>
int add(int x,int y)
{
    return x+y;
}
int sub(int x,int y)
{
	return x-y;
}

int mul(int x,int y)
{
	return x*y;
}

int divi(int x,int y)
{
	return x/y;
}

int mod(int x,int y)
{
	return x%y;
}
int main(){
    int a,b;
    char choice;
    printf("+ Addition using '+'\n");
    printf("- Subtraction using '-'\n");
    printf("* Multiplication using '*'\n");
    printf("/ Devision using '/'\n");
    printf("% Modulus using '%'\n");

    printf("Enter the choice\n");
    scanf(" %c",&choice);
    while(choice!=6)
    {

    switch (choice){
        case '+':
        printf("Enter two numbers\n");
        scanf("%d %d",&a,&b);
        printf("The sum of two numbers is %d\n",add(a,b));
        break;

        case '-':
        printf("Enter two numbers\n");
        scanf("%d %d",&a,&b);
        printf("The subtraction of two numbers is %d\n",sub(a,b));
        break;

        case '*':
        printf("Enter two numbers\n");
        scanf("%d %d",&a,&b);
        printf("The multiplication of two numbers is %d\n",mul(a,b));
        break;

        case '/':
        printf("Enter two numbers\n");
        scanf("%d %d",&a,&b);
        printf("The division of two numbers is %d\n",div(a,b));
        break;

        case '%':
        printf("Enter two numbers\n");
        scanf("%d %d",&a,&b);
        printf("The modulus of two numbers is %d\n",mod(a,b));
        break;

        default:
        printf(" invalid input");
        
      }

    }  
    
    
}






