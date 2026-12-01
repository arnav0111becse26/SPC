#include<stdio.h>
#include<math.h>
int main(){
    double n;
    scanf("%lf",&n);
    printf("square root of the number %.0lf is %.3lf\n",sqrt(n));
    printf("Ceiling value of the number is %.2lf\n",ceil(4.8));
    printf("floor value of the number is %.2lf\n",floor(4.8));
    printf("the power of the number is %.2lf\n",pow(2,3));
}


#include<stdio.h>
#include<string.h>
#include<ctype.h>


void main(){
    char ch ='p';
    char s[50]="HELLO";
    printf("%d",strlen(s));
    strcpy(s1,s);
    printf("%s",s1);
    if(string(s,s1)==0){
        printf("equal");
    }
    else{
        printf("not equal");
    }
    if(isalpha(ch)){
        printf("alphabet");
    }
    else{
        printf("not a alphabet");
    }
    else{
        printf("not a digit");
    }

    
}