#include<stdio.h>
int main()
{
    char ch;
    double num1,num2,result;
    scanf("%lf %c %lf",&num1,&ch,&num2);
    if(ch=='+'){
        printf("Addition=%lf",num1+num2);
    }else if(ch=='-'){
        printf("Subtraction=%lf\n",num1-num2);
    }else if(ch=='*'){
        printf("Multiplication=%lf\n",num1*num2);
    }else if(ch=='/'){
        if(num2!=0){
            printf("divission=%lf\n",num1/num2);
        }else{
            printf("Zero as divisor is not valid!\n");
        }
    }
    return main();
}
