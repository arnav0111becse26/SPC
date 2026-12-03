//Calculate amount using compound interest
#include <stdio.h>
#include<math.h>
int main()
{ float amount , rate , time , ci;
 scanf("%f %f %f",&amount,&rate,&time);
 ci=amount*pow(1+rate/100,time);
 printf("%.1f",ci);
    return 0;
}
