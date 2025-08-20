#include<stdio.h>
int main()
{
    double i=2;
    double sum=0;
    int n;
    scanf("%d",&n);

    for(i = 2; i <= n; i=i++)
    {
        sum=sum+1/pow(i,2);
    }
    printf("sumation= %lf\n",sum);
}
