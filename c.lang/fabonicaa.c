// #include<stdio.h>
// int main(){
//    int n , a=0 , b=1 , c;
//    printf("enter the number");
//    scanf("%d",&n);
//    for(int i=1;i<=n;i++){
//       printf("%d",a);
     
//       c=a+b;
//       a=b;
//       b=c;
      
//     }   
//     ;
//     return 0;
// }

//give a number N , print sum of all even numbers 1 to N.
#include<stdio.h>
int main(){
    int n , sum=0 ;
    printf("enter the number");
    scanf("%d",&n);

    for(int i=2;i<=n;i++){

        if(n%2==0)
        sum=sum+i;
    }    

    printf("%d",sum);

    return 0;
            
    


    
     
    
   

}