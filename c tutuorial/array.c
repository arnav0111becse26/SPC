// #include<stdio.h>
// int main(){
//     int arr[5]={2,4,6,8,9};
//     arr[4]=100;
//     arr[3]=111;
//     printf("%d",arr[3]);
//     float a[4]={1.2,2.1,3.1,4,4};
//     printf("%f",arr[4]);
//     char b[4]={'a','b','c','d'};
//     printf("%c",arr[1]);
    

// } 

#include<stdio.h>
int main(){
    int arr[5];
    
    for(int i=0;i<=4;i++){
        printf("\nenter the element %d",i+1);
        scanf("%d",&arr[i]);
    }
    
    for(int i=4;i>=0;i--){
        printf("%d ",arr[i]);
    }
    return 0;
}
// reverse the array  
#include<stdio.h>
int main(){
    int arr[5];
    
    for(int i=0;i<=4;i++){
        printf("\nenter the element %d",i+1);
        scanf("%d",&arr[i]);
    }
    
    for(int i=4;i>=0;i--){
        printf("%d ",arr[i]);
    }
    return 0;
}

// claulate marks by taking the input from the user

#include<stdio.h>
int main(){
    int marks[10];
    for(int i=0;i<10;i++){
        scanf("%d",&marks[i]);
    }
    for(int i=0;i<10;i++){
        if(marks[i]<35){
            printf("%d",i);
        }
    }
    return 0;
}


//sum of an array 
// #include<stdio.h>
// int main(){
//     int sum=0;
//     int arr[5]={1,3,5,7,9};
//     for(int i=0;i<=4;i++){
//         sum=sum+arr[i];
        
//     }
//     printf("%d",sum);
//     return 0;
// }
// maximun value in the array


//odd index multiply by 2 
int main(){
    int arr[8];
    for(int i=0;i<=7;i++){
        scanf("%d",&arr[i]);
    }
    int max=-1;
    for(int i=0;i<=7;i++){
        if(max<arr[i]){
            max=arr[i];
        }
    }
    printf("%d",max);
    return 0;
}


//given an array of integers in even indexs add by 10 and
//odd index multiply by 2 
 #include<stdio.h>
 int main(){
     int arr[8];
     for(int i=0;i<=7;i++){
         scanf("%d",&arr[i]);
     }
      for(int i=0;i<=7;i++){
         if(i%2==0){
             arr[i]=arr[i]+10;
         }else{
             arr[i]=arr[i]*2;
         }
     }
      for(int i=0;i<=7;i++){
         printf("%d ",arr[i]);
     }
     return 0;
     
     
 }
//give the difference of the sum of even and odd indexes//
// #include<stdio.h>
// int main(){
//     int arr[5];
//     int even_sum=0 , odd_sum=0;
//     for(int i=0;i<=4;i++){
//         scanf("%d",&arr[i]);
//     }
//      for(int i=0;i<=4;i++){
//         if(i%2==0){
//             even_sum+=arr[i];
//         }
//         else{
//             odd_sum+=arr[i];
//         }
//     }
    
//         printf("%d",even_sum-odd_sum);
    
//     return 0;
// }
//find the total number of the pairs int the array whose sum is eual to the given 
//value of 
// #include<stdio.h>
// int main(){
//     int arr[8]={1,2,3,4,5,6,7,8};
//     int x=12;
//     int total_pairs=0;
//     for(int i=0;i<=7;i++){
//         for(int j=i+1;j<=7;j++){
//             if(arr[i]+arr[j]==x)
//             total_pairs++;
        
//     }
//     }
//     printf("%d",total_pairs);
//     return 0;
// }
// triplets==12;
#include<stdio.h>
int main (){
    int arr[8]={1,2,3,4,5,6,7,8};
    int x=12;
    int total_triplets=0;
    for(int i=0;i<=7;i++){
        for(int j=i+1;j<=7;j++){
            for(int k=j+1;k<=7;k++){
                if(arr[i]+arr[j]+arr[k]==x){
                    total_triplets++;
                    printf("(%d %d %d)\n",arr[i],arr[j],arr[k]);
                }
            }
        }
    }
    printf("%d",total_triplets);
    return 0;
}
//find the second largest elemnt in the array
 #include<stdio.h>
 #include<limits.h>
 int main(){
     int arr[7]={1,2,5,6,8,9,4};
     int max=INT_MIN;
     int smax=INT_MIN;
     for(int i=0;i<=6;i++){
         if(max<=arr[i]){
             smax=max;//smax is previous max
             max=arr[i];//max is now new max
         }else if(smax<arr[i] && max!=arr[i]){
             smax=arr[i]; // max>arr[i]
         }
     }
     printf("%d",smax);
 }
  //print an array without using the another array
 #include<stdio.h>
     void reverse(int arr[]){
         int i=0;
         int j=6;
         while(i<=j){
             int temp =arr[i];
             arr[i]=arr[j];
             arr[j]=temp;
             i++;
             j--;
         }
         return ;
     }
     int main(){
         int arr[7]={1,2,3,4,5,6,7};
         reverse(arr);
         for(int i=0;i<=6;i++){
             printf("%d ",arr[i]);
         }
         return 0;
     }
// rotate an array by the k positions
     #include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<=n-1;i++){
        scanf("%d",&arr[i]);
    }
    int k;
    scanf("%d",&k);
    for(int i=0;i<n-1;i++){
        printf("%d",arr[(i+k)%n]);
    }
    return 0;
}