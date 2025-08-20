#include <stdio.h>
int main()
{
    int n,sum=0;
    printf("Enter ther number of elements : ");
    scanf("%d",&n);

    int arr [n];
    printf("taking elements : ");

    for( int i = 0; i<n ; i++)

     {

     scanf("%d ", &arr [i]);
    }
     for( int i = 0; i<n ; i++)

    {
        if( i%2==0){
            sum=sum+arr [i];
        }
    }


    for(int i = 0; i<n ; i--)
    {

       printf(" sum = %d",sum);

    }



    return 0;
}
