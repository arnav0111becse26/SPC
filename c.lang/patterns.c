#include<stdio.h>
int main(){
    int n ;
    printf("enter the number");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            printf("%d",j);
        }
        printf("\n");
    }
}

//1 
//1 0 loop pattern 

#include<stdio.h>
int main() {
	int n ;
	printf("enter the number");
	scanf("%d",&n);
	for(int i=1; i<=n; i++) {
		for(int j=1; j<=i; j++) {
			if((i+j) %2 ==0)
				printf("1");
			else {
				printf("0");
			}
			

		}
		  printf("\n");
	}
	return 0;
}

#include <stdio.h>
// in this rows is running from i= 1to 5
// colummns = 5 to 1
int main()
{
	int n ;
	scanf("%d",&n);

	for(int i=1;i<=5;i++){
		for(int j=5; j>=i; j--){
			printf("*");
	    }
	    printf("\n");
	}
	
	return 0;
}

//when we start ifrom 1 and also j from 1
#include<stdio.h>
int main()
{
	int n;
	scanf("%d",&n);
	for(int i=1;i<n;i++){
		for(int j=1;j<n-i+1;j++){
			printf("*");
		}
		print("\n");
	}
	return 0;
}

/*
....*
...**
..***
.****
*****
*/ //tell the spaces from up to right

#include<stdio.h>
int main(){
	int n;
	scanf("%d",n);

	for(int i=1;i<=n;i++){
		for(int k=1;k<=n:k++){
			printf(" ");
		}
		
		for(int j=1;j<i;j++){
			printf("*");
		}
		printf("\n");

}

or 
#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {          // rows
        for (int j = 1; j <= n; j++) {      // columns
            if (j <= n - i)
                printf(" ");                // spaces first
            else
                printf("*");                // then stars
        }
        printf("\n");
    }
    return 0;
}	

*/
*****
****
***
**
*
 */

 for (int i = n; i >= 1; i--) {
    for (int s = 1; s <= n - i; s++) printf(" ");   // spaces
    for (int j = 1; j <= i; j++) printf("*");       // stars
    printf("\n");
}
//q-11 pyramid pattern
    *
   ***
  *****
 *******
*********
#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        for (int s = 1; s <= n - i; s++) {      // spaces
            printf(" ");
        }
        for (int j = 1; j <= 2 * i - 1; j++) {  // stars
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
11111
22222
33333
44444
55555
#include <stdio.h>
int main()
{
    int n , count=1;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            printf("%d",count);
        }
        count++;
        printf("\n");

    }
    return 0;
}
1357
1357
1357
1357

#include <stdio.h>
int main()
{
    int n ;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
          int  count=1;
        for(int j=1;j<=n;j++){
            printf("%d",count);
            count+=2;
        }
        printf("\n");

    }
    return 0;
}
1
01
010
0101
01010
#include <stdio.h>
/* Include other headers as needed */
int main()
{ int n;
 scanf("%d",&n);
 for(int i=1;i<=n;i++){
     for(int j=1;j<=i;j++){
         if((i+j) %2 ==0){
             printf("0");
         }
         else{
             printf("1");
         }
     }
     printf("\n");
 }

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
