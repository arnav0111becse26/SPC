#include<stdio.h>
int marks[5]={10,20,30,40,50};
void sum(){
    int c=0;
    for(int i=0;i<5;i++){
        c+=marks[i];

    }
}
void main(){
    for(int i=0;i<5;i++){
        printf("%d\n",marks[i]); 
    }
}    

//sum of all elemnts in a array
#include<stdio.h>
int main(){
    int size , sum=0;
    printf("enetr the sizeof An array");
    scanf("%d",&size);
    int marks[size];
    //assigning the elements
    for(int i=0;i<size;i++){
        scanf("%d",&marks[i]);
    }
    //printing the elements
    for(int i=0;i<size;i++){
        sum=sum+marks[i];
    }
    printf("%d",sum);
}

#include<stdio.h>
int main(){
    int stu[5]={10.20};
    for(int i=0;i<5;i++){
        printf("%d",stu[i]);
    }
}
//product of all elements;
#include<stdio.h>
int main(){
    int size , prod=0;
    printf("enter the array of number");
    scanf("%d",&size);
    int marks[size];

    for(int i=0;i<size;i++){
        scanf("%d",&marks[i]);
    }
    
    for(int i=0;i<size;i++){
        prod=prod*marks[i];
    }
    printf("%d",prod);

}

#include<stdio.h>
int main(){
    int size , prod=0 , min;
    printf("enter the array of number");
    scanf("%d",&size);
    int marks[size];

    for(int i=0;i<size;i++){
        scanf("%d",&marks[i]);
    }
    
    for(int i=0;i<size;i++){
        prod=prod*marks[i];
    }
    printf("%d",prod);
    
    min=marks[0];
    for(int i=1;i<size;i++){
        if(marks[i]<min){
            min=marks[i];
        }
    }
    max=marks[0];
    for(int i=1;i<size;i++){
        if(marks[i]>max){
            max=marks[i];
        }
    }
    printf("%d",max);
    
   

}

#include<stdio.h>
int main(){
    int a[5],i,n;
    for(int i=0;i<5;i++){
        scanf("%d",&a[i]);
        if(a[i]==n){
            printf("element found");
            return 0;
        }
    }
    printf("element not found");
    return 0;
}
