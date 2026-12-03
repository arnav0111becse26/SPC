//Given 2 angles of a triangle, find the 3rd angle
#include <stdio.h>
int main()
{
    int a , b , sum;
    scanf("%d %d",&a,&b);
    sum=180-(a+b);
    printf("%d",sum);
    return 0;
}
