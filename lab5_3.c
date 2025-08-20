#include <stdio.h>
#include <math.h>
int main()
{
    int n;
    scanf("%d",&n);
    int term=2;
    float sum=0;
    for(int i=0; i<n; i++)
    {
        if(term%2==0)
        {
            sum=sum+1.0/pow(term,3);
        }
        else
        {
            sum=sum+1.0/pow(term,2);
        }
        term++;
    }
    printf("%f",sum);
    return 0;
}
