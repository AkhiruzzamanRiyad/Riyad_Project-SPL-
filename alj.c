#include <stdio.h>
int main ()
{
    int divisor,dividend;
    scanf("%d%d",&divisor,&dividend);
    while (divisor!=0)
    {
        int r = dividend%divisor;
        dividend = divisor;
        divisor = r;
    }
    printf("gcd: %d",dividend);
    return 0;
}
