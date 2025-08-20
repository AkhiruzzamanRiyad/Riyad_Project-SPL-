#include<stdio.h>
int main()
{
    int n;
    int i=1;
    int sum=0;
    printf("Enter the value of N=");
    scanf("%d",&n);

    while(i<=n)
    {
        sum = sum+i;
        i++;
    }
    printf("summation= %d",sum);
}
