#include <stdio.h>
int main ()
{
    int n,found;
    scanf("%d",&n);
    for (int i=2;i<n;i++)
    {
        if (n%i==0)
        {
            found=1;
            printf("not prime\n");
            break;
        }
    }
    if(!found)
    printf("prime\n");
    return 0;
}

