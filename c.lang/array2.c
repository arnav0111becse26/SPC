//left rotate by k =2
#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    
    int a[n];
    
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    int temp=a[0];
    for(int i=0;i<n;i++){
        a[i]=a[i+1];
    
        
    }
     a[n-1]=temp;
    for(int i=0;i<n;i++){
        printf("%d ",a[i]);
    }

//0r second method
    #include <stdio.h>
/* Include other headers as needed */
int main()
{ int n;
 scanf("%d",&n);
  int a[n];
 for(int i=0;i<n;i++){
     scanf("%d",&a[i]);
 }
     
     int k;
     scanf("%d",&k);
     for(int i=0;i<n;i++){
         printf("%d ",a[(i+k)%n]);
     }

 
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}