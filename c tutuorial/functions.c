#include<stdio.h>
void printhello(); // declaration/prototype

int main(){
    printhello(); // function call
    printhello();
    printfhello();
    return 0;
}

void printhello(){ // function defination 
    printf("hello!\n");

}  

//create two function to print hello and good bye
#include<stdio.h>
void printhello(); // function prototype 
void printgoodbye();

int main(){       //function calll
    printhello();
    printgoodbye();
    return 0;
}
void printhello(){
    printf("Hello\n"); // function define 
}

void printgoodbye(){
    printf("Goodbye:\n");
}

// write a function that print namsate on indian and bonjour on the function is french
 #include<stdio.h>
void bonjour();
void namaste();

int main(){
    printf("enter the nationality i  for india and f for french :");
    char ch;
    scanf("%c",&ch);
    if(ch =='i'){
        namaste();
    }
    else{
        bonjour();
    }
}
void namaste(){
    printf("Namamste\n");
}
void bonjour(){
    printf("Bonjour\n");
}
//take a sum by taking two input from the user
#include<stdio.h>
int sum(int a , int b);

int main(){ 
    int a , b;
    printf("Enter the first number");
    scanf("%d",&a);
    printf("Enter the second number");
    scanf("%d",&b);
    int s =sum(a , b); // a and b callled as argument
    printf("sum is : %d\n",s);
    
    
    return 0;
}

int sum(int a , int b){ // here a and b is callled as an parameter  
    return a + b ;
}

// calaculating the table
#include<stdio.h>
void printtable(int n);

int main(){ 
    int n;
   scanf("%d",&n);
   
   printtable(n);
    
    return 0;
}

int sum(int a , int b){
    return a + b ;
}
void printtable(int n){
    for(int i=1;i<=10;i++){
        printf("%d\n",n*i);
    }
} 

//write a function to calaculate area of square 
// circle
// rectangle
#include<stdio.h>

int  square(int side);
int  rectangle(int l , int b);
int circle(int side);

int main(){
    int side;
    int l , b;
    scanf("%d",&side);
    scanf("%d %d",&l,&b);
    int c=square(side);
    int d=rectangle(l , b);
    int e=circle(side);
    printf("area of square : %d\n",c);
    printf("area of rectangle : %d\n",d);
    printf("area of circle : %d\n",e);
}

int square(int side){
    return side*side;
}
int rectangle(int l , int b){
    return l*b;
}
int circle(int side){
    return 3.14*side*side;
}

//calaculate the percentage obtained of three subjects
#include<stdio.h>

int calper(int s , int m , int sa);
 int main(){
     int s=99;
     int m=22;
     int sa=44;
     printf("perventage is : %d",calper(s , m ,sa));
     return 0;
 }
 int calper(int s , int m , int sa){
     return((s+m+sa)/3);
 }