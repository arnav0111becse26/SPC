// it is about if else elif statements;; and about switch statments 

#include<stdio.h>
int main(){
    int age=5;
    if(age>10){
    printf(" your is greater than 10");
    }
    else{
        printf("your age is not 10");
        
    }
    return 0;
}

// > < >= <= != all these are relational operators

#include<stdio.h>
int main(){
    int a =0;  int b=1;
    printf("the value of a and b is %d\n" , a&&b);
    printf("the value of a and b is %d\n" , a||b);
    return 0;

}

// logical operators and or not 
and is denoted by && means multiply
or is denoted by  || means add


#include<stdio.h>
int main(){
    int age = 10;
    if(age>20){
        printf("it can drive ");
    }
    else if(age>=20){
        printf("it can drive and it is elder");
    }
    else{
    printf("it cannot drive");
    }
    return 0;
}


// switch statment  
#include<stdio.h> 
int main(){
    int a;
    printf("enter number a :");
    scanf("%d" ,&a);

    switch(a){
        case 1:
        printf("you entered 1\n");
        break;
        case 2:
        printf("you entered 2\n");
        break;
        case 3:
        printf("you entered 3\n");
        break;
        case 4:
        printf("you entered 4\n");
        break;
    }
    return 0;
}


// Write a program to find grade of a student given his marks based on below:
// Marks Range
// 90 – 100 ⇒ A
// 80 – 90 ⇒ B
// 70 – 80 ⇒ C
// 60 – 70 ⇒ D
// 50 – 60 ⇒ E
// <50 ⇒ F


#include<stdio.h>
int main(){
    char grade;
    int marks=40;
    if(marks<=100 && marks>=90){
        grade = 'a' ;
    }
    else if (marks<=90 && marks>=80){
          grade ='b';
    }
    else if(marks<=80 && marks>=70){
        grade='c';
    }
}   else if(marks<=70 && marks>=60){
        grade ='d';
}
    else{
        grade ='f';
    }
    return 0;
}