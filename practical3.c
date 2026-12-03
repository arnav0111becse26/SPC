//Convert days into years, weeks and days
#include <stdio.h>
int main()
{ int total_number_days , years , weeks , days;
 scanf("%d",&total_number_days);
 int remaining_days=total_number_days%365;
 years=total_number_days/365;
 weeks=remaining_days/7;
 days=remaining_days%7;
     printf("%d %d %d",years,weeks,days);
    return 0;
}
